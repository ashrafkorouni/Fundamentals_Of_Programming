using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace First_Windows_Forms_Application
{
    public partial class frmTreeView : Form
    {
        public frmTreeView()
        {
            InitializeComponent();
        }

       

        private void treeView1_MouseDoubleClick(object sender, MouseEventArgs e)
        {
            MessageBox.Show(treeView1.SelectedNode.Text);
        }

        private void CheckTreeViewNode(TreeNode node, Boolean IsChecked)
        {
            foreach (TreeNode childNode in node.Nodes)
            {
                childNode.Checked = IsChecked;

                if (childNode.Nodes.Count > 0) 
                {
                    this.CheckTreeViewNode(childNode, IsChecked);
                }
            }
        }


        private void treeView1_AfterCheck(object sender, TreeViewEventArgs e)
        {
            CheckTreeViewNode(e.Node, e.Node.Checked);
        }



        private void button1_Click(object sender, EventArgs e)
        {
            // 1. التأكد من أن المستخدم كتب اسماً في الـ TextBox
            if (string.IsNullOrWhiteSpace(textBox1.Text))
            {
                MessageBox.Show("Please Enter The Name First");
                return;
            }

            // 2. إنشاء العقدة الجديدة وتحديد صورتها (ولد/بنت)
            TreeNode newNode = new TreeNode(textBox1.Text);

            if (radioButton1.Checked)
            {
                newNode.ImageIndex = 0;
                newNode.SelectedImageIndex = 0;
            }
            else
            {
                newNode.ImageIndex = 1;
                newNode.SelectedImageIndex = 1;
            }

            // 3. القرار: هل تضاف كـ "أب" أم كـ "ابن"؟
            if (treeView1.SelectedNode == null)
            {
                // إذا لم يكن هناك أي نود محددة (بسبب نقرك في الفراغ)، تضاف كـ "أب" رئيسي
                treeView1.Nodes.Add(newNode);
            }
            else
            {
                // إذا كان هناك نود محددة، تضاف كـ "ابن" لها
                treeView1.SelectedNode.Nodes.Add(newNode);
                treeView1.SelectedNode.Expand(); // فتح الفرع لرؤية الابن
            }

            // مسح النص للبدء من جديد
            textBox1.Clear();
        }

        private void button2_Click(object sender, EventArgs e)
        {
            treeView1.SelectedNode.Remove();
        }

        private void treeView1_MouseClick(object sender, MouseEventArgs e)
        {
            // الحصول على معلومات المكان الذي تم النقر فيه
            TreeViewHitTestInfo info = treeView1.HitTest(e.Location);

            // إذا كان المكان المنقور لا يحتوي على عقدة (يعني في المساحة البيضاء)
            if (info.Node == null)
            {
                // إلغاء تحديد أي عقدة مختارة حالياً
                treeView1.SelectedNode = null;
            }
        }
    }
}
