using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson03_HowtosendDatafromform1toform2
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void btnSendData_Click(object sender, EventArgs e)
        {
            //int PersonID = -1;

            string Name = txtName.Text;

            if(int.TryParse(txtPersonID.Text, out var PersonID))
            {
                Form2 frm = new Form2(PersonID, Name);
                frm.ShowDialog();
            }
            else
            {
                MessageBox.Show($"PersonID {txtPersonID.Text} Should Be a Number!");
                txtPersonID.Focus();
            }
        }
    }
}
