void func_0013bf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x0013bf00: addiu $sp, $sp, -0x130
    a2 = 0x100;                                                 // 0x0013bf04: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x100) = s0;                            // 0x0013bf08: sd $s0, 0x100($sp)
    s0 = a0;                                                    // 0x0013bf0c: move $s0, $a0
    *(uint64_t*)((sp) + 0x118) = s3;                            // 0x0013bf10: sd $s3, 0x118($sp)
    s3 = a1;                                                    // 0x0013bf14: move $s3, $a1
    a0 = sp;                                                    // 0x0013bf18: move $a0, $sp
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x0013bf1c: sd $s2, 0x110($sp)
    *(uint64_t*)((sp) + 0x108) = s1;                            // 0x0013bf20: sd $s1, 0x108($sp)
    *(uint64_t*)((sp) + 0x120) = ra;                            // 0x0013bf24: sd $ra, 0x120($sp)
    func_00107c70();  // 107c70                                 // 0x0013bf28: jal 0x107c70
    a1 = 0;                                                     // 0x0013bf2c: move $a1, $zero
    a1 = sp;                                                    // 0x0013bf30: move $a1, $sp
    func_0013bb40();  // 13bb40                                 // 0x0013bf34: jal 0x13bb40
    a0 = s0;                                                    // 0x0013bf38: move $a0, $s0
    func_00137ec8();  // 137ec8                                 // 0x0013bf3c: jal 0x137ec8
    a0 = 0x6000;                                                // 0x0013bf40: addiu $a0, $zero, 0x6000
    a1 = 1;                                                     // 0x0013bf44: addiu $a1, $zero, 1
    func_001381d8();  // 1381d8                                 // 0x0013bf48: jal 0x1381d8
    a0 = sp;                                                    // 0x0013bf4c: move $a0, $sp
    a0 = 0x6001;                                                // 0x0013bf50: addiu $a0, $zero, 0x6001
    func_00137ec8();  // 137ec8                                 // 0x0013bf54: jal 0x137ec8
    s2 = v0;                                                    // 0x0013bf58: move $s2, $v0
    a0 = 0x6100;                                                // 0x0013bf5c: addiu $a0, $zero, 0x6100
    if (s2 < 0) goto label_0x13c044;                            // 0x0013bf60: bltz $s2, 0x13c044
    v0 = 0;                                                     // 0x0013bf64: move $v0, $zero
    func_00137ec8();  // 137ec8                                 // 0x0013bf68: jal 0x137ec8
    /* nop */                                                   // 0x0013bf6c: nop 
    a0 = s2;                                                    // 0x0013bf70: move $a0, $s2
    a1 = 0;                                                     // 0x0013bf74: move $a1, $zero
    func_001380a8();  // 1380a8                                 // 0x0013bf78: jal 0x1380a8
    a2 = 2;                                                     // 0x0013bf7c: addiu $a2, $zero, 2
    a0 = 0x6101;                                                // 0x0013bf80: addiu $a0, $zero, 0x6101
    func_00137ec8();  // 137ec8                                 // 0x0013bf84: jal 0x137ec8
    s1 = v0;                                                    // 0x0013bf88: move $s1, $v0
    a0 = 0x6200;                                                // 0x0013bf8c: addiu $a0, $zero, 0x6200
    if (s1 < 0) goto label_0x13c044;                            // 0x0013bf90: bltz $s1, 0x13c044
    v0 = 0;                                                     // 0x0013bf94: move $v0, $zero
    func_00137ec8();  // 137ec8                                 // 0x0013bf98: jal 0x137ec8
    /* nop */                                                   // 0x0013bf9c: nop 
    a0 = s2;                                                    // 0x0013bfa0: move $a0, $s2
    a1 = 0;                                                     // 0x0013bfa4: move $a1, $zero
    func_001380a8();  // 1380a8                                 // 0x0013bfa8: jal 0x1380a8
    a2 = 0;                                                     // 0x0013bfac: move $a2, $zero
    s0 = (int64_t)v0 << 0x20;                                   // 0x0013bfb0: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x0013bfb4: dsra32 $s0, $s0, 0
    func_00137ec8();  // 137ec8                                 // 0x0013bfb8: jal 0x137ec8
    a0 = 0x6201;                                                // 0x0013bfbc: addiu $a0, $zero, 0x6201
    v0 = 0x1000;                                                // 0x0013bfc0: addiu $v0, $zero, 0x1000
    v1 = (s1 < 0x1001) ? 1 : 0;                                 // 0x0013bfc4: slti $v1, $s1, 0x1001
    if (v1 == 0) s1 = v0;                                       // 0x0013bfc8: movz $s1, $v0, $v1
    v0 = 0;                                                     // 0x0013bfcc: move $v0, $zero
    if (s0 < 0) goto label_0x13c044;                            // 0x0013bfd0: bltz $s0, 0x13c044
    a0 = 0x6300;                                                // 0x0013bfd4: addiu $a0, $zero, 0x6300
    func_00137ec8();  // 137ec8                                 // 0x0013bfd8: jal 0x137ec8
    /* nop */                                                   // 0x0013bfdc: nop 
    a0 = s2;                                                    // 0x0013bfe0: move $a0, $s2
    a2 = (int64_t)s1 << 0x20;                                   // 0x0013bfe4: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x0013bfe8: dsra32 $a2, $a2, 0
    func_00138298();  // 138298                                 // 0x0013bfec: jal 0x138298
    a1 = s3;                                                    // 0x0013bff0: move $a1, $s3
    a0 = 0x6301;                                                // 0x0013bff4: addiu $a0, $zero, 0x6301
    func_00137ec8();  // 137ec8                                 // 0x0013bff8: jal 0x137ec8
    s0 = v0;                                                    // 0x0013bffc: move $s0, $v0
    if (s0 >= 0) goto label_0x13c028;                           // 0x0013c000: bgez $s0, 0x13c028
    a0 = 0x6500;                                                // 0x0013c004: addiu $a0, $zero, 0x6500
    func_00137ec8();  // 137ec8                                 // 0x0013c008: jal 0x137ec8
    /* nop */                                                   // 0x0013c00c: nop 
    func_00138240();  // 138240                                 // 0x0013c010: jal 0x138240
    a0 = s2;                                                    // 0x0013c014: move $a0, $s2
    func_00137ec8();  // 137ec8                                 // 0x0013c018: jal 0x137ec8
    a0 = 0x6501;                                                // 0x0013c01c: addiu $a0, $zero, 0x6501
    goto label_0x13c044;                                        // 0x0013c020: b 0x13c044
    v0 = 0;                                                     // 0x0013c024: move $v0, $zero
label_0x13c028:
    func_00137ec8();  // 137ec8                                 // 0x0013c028: jal 0x137ec8
    a0 = 0x6400;                                                // 0x0013c02c: addiu $a0, $zero, 0x6400
    func_00138240();  // 138240                                 // 0x0013c030: jal 0x138240
    a0 = s2;                                                    // 0x0013c034: move $a0, $s2
    func_00137ec8();  // 137ec8                                 // 0x0013c038: jal 0x137ec8
    a0 = 0x6401;                                                // 0x0013c03c: addiu $a0, $zero, 0x6401
    v0 = 1;                                                     // 0x0013c040: addiu $v0, $zero, 1
label_0x13c044:
    s0 = *(int64_t*)((sp) + 0x100);                             // 0x0013c044: ld $s0, 0x100($sp)
    s1 = *(int64_t*)((sp) + 0x108);                             // 0x0013c048: ld $s1, 0x108($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x0013c04c: ld $s2, 0x110($sp)
    s3 = *(int64_t*)((sp) + 0x118);                             // 0x0013c050: ld $s3, 0x118($sp)
    ra = *(int64_t*)((sp) + 0x120);                             // 0x0013c054: ld $ra, 0x120($sp)
    return;                                                     // 0x0013c058: jr $ra
    sp = sp + 0x130;                                            // 0x0013c05c: addiu $sp, $sp, 0x130
}