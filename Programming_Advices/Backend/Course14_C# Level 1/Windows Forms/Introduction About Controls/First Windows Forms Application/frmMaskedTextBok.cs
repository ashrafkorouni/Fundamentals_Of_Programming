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
    public partial class frmMaskedTextBok : Form
    {
        public frmMaskedTextBok()
        {
            InitializeComponent();
        }

        private void button1_Click(object sender, EventArgs e)
        {
            if (maskedTextBox1.MaskFull)
            {
                MessageBox.Show("Wrong", "Error",MessageBoxButtons.OK, MessageBoxIcon.Error);
            }
        }
    }
}
