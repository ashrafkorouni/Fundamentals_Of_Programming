using System;
using System.Collections;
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
    public partial class frmListView : Form
    {
        public frmListView()
        {
            InitializeComponent();
        }

        

        private void btnAdd_Click(object sender, EventArgs e)
        {
            if (string.IsNullOrEmpty(txtID.Text) || string.IsNullOrEmpty(txtName.Text))
                return;

            ListViewItem item = new ListViewItem(txtID.Text.Trim());
            item.SubItems.Add(txtName.Text.Trim());


            if (rbMale.Checked)
            {
                item.ImageIndex = 0;
                item.SubItems.Add(rbMale.Text);
            }
            else
            { 
                item.ImageIndex = 1;
                item.SubItems.Add(rbFemale.Text);
            }


            listView1.Items.Add(item);

            txtID.Clear();
            txtName.Clear();
            txtID.Focus();
        }



        private void rbDetails_CheckedChanged(object sender, EventArgs e)
        {
            listView1.View = View.Details;
        }

        private void btnRemove_Click(object sender, EventArgs e)
        {
            foreach (ListViewItem item in listView1.SelectedItems)
            {
                listView1.Items.Remove(item);
            }

        }

        private void btnFillRandom_Click(object sender, EventArgs e)
        {
            for (int i = 1; i < 10; i++)
            {
                ListViewItem item = new ListViewItem(i.ToString());
                
                item.SubItems.Add("Person" +  i);
               
                if (i%2 == 0)
                {
                    item.ImageIndex = 0;
                    item.SubItems.Add(rbMale.Text);
                }
                else
                {
                    item.ImageIndex = 1;
                    item.SubItems.Add(rbFemale.Text);
                }


                listView1.Items.Add(item);
                
            }
        }

        private void rbLargeIcon_CheckedChanged(object sender, EventArgs e)
        {
            listView1.View = View.LargeIcon;
        }

        private void rbSmallIcon_CheckedChanged(object sender, EventArgs e)
        {
            listView1.View = View.SmallIcon;
        }

        private void rbList_CheckedChanged(object sender, EventArgs e)
        {
            listView1.View = View.List;
        }

        private void rbTile_CheckedChanged(object sender, EventArgs e)
        {
            listView1.View = View.Tile;
        }

        private void listView1_DoubleClick(object sender, EventArgs e)
        {
            MessageBox.Show(listView1.SelectedItems[0].Text);
        }

        private void txtID_Validating(object sender, CancelEventArgs e)
        {
            if (string.IsNullOrWhiteSpace(txtID.Text))
            {
                e.Cancel = true;
                txtID.Focus();
                errorProvider1.SetError(txtID, "ID should have a value!");

            }
            else
            {
                e.Cancel = false;
                errorProvider1.SetError(txtID, "");

            }
        }

        private void txtName_Validating(object sender, CancelEventArgs e)
        {
            if (string.IsNullOrWhiteSpace(txtName.Text))
            {
                e.Cancel = true;
                txtName.Focus();
                errorProvider1.SetError(txtName, "Name should have a value!");

            }
            else
            {
                e.Cancel = false;
                errorProvider1.SetError(txtName, "");

            }
        }
    }
}
