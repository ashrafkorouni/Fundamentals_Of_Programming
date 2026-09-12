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
    public partial class frmTapsControl : Form
    {
        public frmTapsControl()
        {
            InitializeComponent();
        }

        private void txtFirstName_Validating(object sender, CancelEventArgs e)
        {
            if (string.IsNullOrWhiteSpace(txtFirstName.Text))
            {
                e.Cancel = true;
                errorProvider1.SetError(txtFirstName, "You should set a value");
                txtFirstName.Focus();
            }
            else
            {
                e.Cancel = false;
                errorProvider1.SetError(txtFirstName, "");
            }
        }

        private void txtLastName_Validating(object sender, CancelEventArgs e)
        {
            if (string.IsNullOrWhiteSpace(txtLastName.Text))
            {
                e.Cancel = true;
                errorProvider1.SetError(txtLastName, "You should set a value");
                txtLastName.Focus();
            }
            else
            {
                e.Cancel = false;
                errorProvider1.SetError(txtLastName, "");
            }
        }

        private void tabControl1_SelectedIndexChanged(object sender, EventArgs e)
        {
            if (tabControl1.SelectedIndex == 2)
            {
                // 1. تنظيف القائمة أولاً حتى لا تتكرر البيانات إذا دخل وخرج المستخدم
                listBox1.Items.Clear();

                // 2. إضافة البيانات سطراً بسطر
                listBox1.Items.Add("--- User Profile Summary ---");
                listBox1.Items.Add($"First Name: {txtFirstName.Text}");
                listBox1.Items.Add($"Mid Name:   {txtMidName.Text}");
                listBox1.Items.Add($"Last Name:  {txtLastName.Text}");
                listBox1.Items.Add($"Age:           {numericUpDown1.Value}");
                listBox1.Items.Add($"Email:         {txtEmail.Text}");
                listBox1.Items.Add("---------------------------");
            }
        }
    }
}
