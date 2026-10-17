void func_006bff40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bff40: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bff44: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x006bff48: move $s4, $a0
    a0 = sp;                                                    // 0x006bff4c: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bff50: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bff54: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x006bff58: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006bff5c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bff60: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006bff64: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006bff68: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006bff6c: sd $ra, 0x68($sp)
    func_006bed70();  // 6bed70                                 // 0x006bff70: jal 0x6bed70
    s1 = a2;                                                    // 0x006bff74: move $s1, $a2
    s6 = sp + 0x10;                                             // 0x006bff78: addiu $s6, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006bff7c: jal 0x6bed70
    a0 = s6;                                                    // 0x006bff80: move $a0, $s6
    goto label_0x6c0170;                                        // 0x006bff84: b 0x6c0170
    a0 = s4;                                                    // 0x006bff88: move $a0, $s4
    /* nop */                                                   // 0x006bff8c: nop 
label_0x6bff90:
    func_006c1990();  // 6c1990                                 // 0x006bff90: jal 0x6c1990
    a1 = s4;                                                    // 0x006bff94: move $a1, $s4
    s0 = v0;                                                    // 0x006bff98: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006bff9c: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006bffa0: nop 
    a0 = s4;                                                    // 0x006bffa4: move $a0, $s4
label_0x6bffa8:
    a1 = s1;                                                    // 0x006bffa8: move $a1, $s1
    s3 = *(int32_t*)((s4) + 4);                                 // 0x006bffac: lw $s3, 4($s4)
    func_006bd118();  // 6bd118                                 // 0x006bffb0: jal 0x6bd118
    s5 = *(int32_t*)((s2) + 4);                                 // 0x006bffb4: lw $s5, 4($s2)
    s0 = v0;                                                    // 0x006bffb8: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006bffbc: bnez $s0, 0x6c01d4
    v0 = (s5 < s3) ? 1 : 0;                                     // 0x006bffc0: slt $v0, $s5, $s3
    if (v0 == 0) goto label_0x6bfff0;                           // 0x006bffc4: beqz $v0, 0x6bfff0
    a0 = s2;                                                    // 0x006bffc8: move $a0, $s2
    a0 = s3 - s5;                                               // 0x006bffcc: subu $a0, $s3, $s5
    func_006c1b08();  // 6c1b08                                 // 0x006bffd0: jal 0x6c1b08
    a1 = s1;                                                    // 0x006bffd4: move $a1, $s1
    s0 = v0;                                                    // 0x006bffd8: move $s0, $v0
    if (s0 == 0) { a0 = s3; goto label_0x6c0008; }              // 0x006bffdc: beqzl $s0, 0x6c0008
    /* (delay slot executed only when the branch above is taken) */  // 0x006bffe0: move $a0, $s3
    goto label_0x6c01d4;                                        // 0x006bffe4: b 0x6c01d4
    /* nop */                                                   // 0x006bffe8: nop 
    /* nop */                                                   // 0x006bffec: nop 
label_0x6bfff0:
    func_006c1578();  // 6c1578                                 // 0x006bfff0: jal 0x6c1578
    a1 = s1;                                                    // 0x006bfff4: move $a1, $s1
    s0 = v0;                                                    // 0x006bfff8: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006bfffc: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c0000: nop 
    a0 = s3;                                                    // 0x006c0004: move $a0, $s3
label_0x6c0008:
    func_006beec8();  // 6beec8                                 // 0x006c0008: jal 0x6beec8
    a1 = s6;                                                    // 0x006c000c: move $a1, $s6
    s0 = v0;                                                    // 0x006c0010: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c0014: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c0018: nop 
    a0 = 2;                                                     // 0x006c001c: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006c0020: jal 0x6beec8
    a1 = sp;                                                    // 0x006c0024: move $a1, $sp
    s0 = v0;                                                    // 0x006c0028: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c002c: bnez $s0, 0x6c01d4
    v0 = s3 - s5;                                               // 0x006c0030: subu $v0, $s3, $s5
    goto label_0x6c00b8;                                        // 0x006c0034: b 0x6c00b8
    s3 = v0 + -1;                                               // 0x006c0038: addiu $s3, $v0, -1
    /* nop */                                                   // 0x006c003c: nop 
label_0x6c0040:
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x006c0040: slt $v0, $s5, $v0
    if (v0 == 0) { s3 = s3 + -1; goto label_0x6c00b8; }         // 0x006c0044: beqzl $v0, 0x6c00b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0048: addiu $s3, $s3, -1
    a0 = s1;                                                    // 0x006c004c: move $a0, $s1
    a1 = s2;                                                    // 0x006c0050: move $a1, $s2
    a2 = sp;                                                    // 0x006c0054: move $a2, $sp
    func_006c02c8();  // 6c02c8                                 // 0x006c0058: jal 0x6c02c8
    a3 = s6;                                                    // 0x006c005c: move $a3, $s6
    s0 = v0;                                                    // 0x006c0060: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c0064: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c0068: nop 
    a0 = s6;                                                    // 0x006c006c: move $a0, $s6
label_0x6c0070:
    func_006bd188();  // 6bd188                                 // 0x006c0070: jal 0x6bd188
    a1 = s1;                                                    // 0x006c0074: move $a1, $s1
    a0 = s2;                                                    // 0x006c0078: move $a0, $s2
    if (v0 <= 0) goto label_0x6c0098;                           // 0x006c007c: blez $v0, 0x6c0098
    a1 = s6;                                                    // 0x006c0080: move $a1, $s6
    func_006c1578();  // 6c1578                                 // 0x006c0084: jal 0x6c1578
    /* nop */                                                   // 0x006c0088: nop 
    s0 = v0;                                                    // 0x006c008c: move $s0, $v0
    if (s0 == 0) goto label_0x6c0070;                           // 0x006c0090: beqz $s0, 0x6c0070
    a0 = s6;                                                    // 0x006c0094: move $a0, $s6
label_0x6c0098:
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c0098: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c009c: nop 
    a0 = s6;                                                    // 0x006c00a0: move $a0, $s6
    func_006c1578();  // 6c1578                                 // 0x006c00a4: jal 0x6c1578
    a1 = s1;                                                    // 0x006c00a8: move $a1, $s1
    s0 = v0;                                                    // 0x006c00ac: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c00b0: bnez $s0, 0x6c01d4
    s3 = s3 + -1;                                               // 0x006c00b4: addiu $s3, $s3, -1
label_0x6c00b8:
    if (s3 < 0) goto label_0x6c0110;                            // 0x006c00b8: bltz $s3, 0x6c0110
    /* nop */                                                   // 0x006c00bc: nop 
    a0 = s1;                                                    // 0x006c00c0: move $a0, $s1
    func_006bd188();  // 6bd188                                 // 0x006c00c4: jal 0x6bd188
    a1 = s2;                                                    // 0x006c00c8: move $a1, $s2
    if (v0 < 0) { v1 = *(int32_t*)((s4) + 8); goto label_0x6c00f0; }  // 0x006c00cc: bltzl $v0, 0x6c00f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c00d0: lw $v1, 8($s4)
    a0 = s2;                                                    // 0x006c00d4: move $a0, $s2
    func_006c1578();  // 6c1578                                 // 0x006c00d8: jal 0x6c1578
    a1 = s1;                                                    // 0x006c00dc: move $a1, $s1
    s0 = v0;                                                    // 0x006c00e0: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c00e4: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c00e8: nop 
    v1 = *(int32_t*)((s4) + 8);                                 // 0x006c00ec: lw $v1, 8($s4)
label_0x6c00f0:
    v0 = s3 << 3;                                               // 0x006c00f0: sll $v0, $s3, 3
    a1 = s1;                                                    // 0x006c00f4: move $a1, $s1
    v0 = v0 + v1;                                               // 0x006c00f8: addu $v0, $v0, $v1
    func_006c0210();  // 6c0210                                 // 0x006c00fc: jal 0x6c0210
    a0 = *(int64_t*)(v0);                                       // 0x006c0100: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x006c0104: move $s0, $v0
    if (s0 == 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x6c0040; }  // 0x006c0108: beqzl $s0, 0x6c0040
    /* (delay slot executed only when the branch above is taken) */  // 0x006c010c: lw $v0, 4($s1)
label_0x6c0110:
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c0110: bnez $s0, 0x6c01d4
    /* nop */                                                   // 0x006c0114: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c0118: lw $a0, 0x20($sp)
    if (a0 <= 0) { a0 = s1; goto label_0x6c0148; }              // 0x006c011c: blezl $a0, 0x6c0148
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0120: move $a0, $s1
    func_006c1b60();  // 6c1b60                                 // 0x006c0124: jal 0x6c1b60
    a1 = s1;                                                    // 0x006c0128: move $a1, $s1
    a1 = s4;                                                    // 0x006c012c: move $a1, $s4
    func_006c1b60();  // 6c1b60                                 // 0x006c0130: jal 0x6c1b60
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c0134: lw $a0, 0x20($sp)
    a1 = s2;                                                    // 0x006c0138: move $a1, $s2
    func_006c1b60();  // 6c1b60                                 // 0x006c013c: jal 0x6c1b60
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c0140: lw $a0, 0x20($sp)
    a0 = s1;                                                    // 0x006c0144: move $a0, $s1
label_0x6c0148:
    func_006bd188();  // 6bd188                                 // 0x006c0148: jal 0x6bd188
    a1 = s2;                                                    // 0x006c014c: move $a1, $s2
    if (v0 < 0) goto label_0x6c01d4;                            // 0x006c0150: bltz $v0, 0x6c01d4
    /* nop */                                                   // 0x006c0154: nop 
    a0 = s2;                                                    // 0x006c0158: move $a0, $s2
    func_006c1578();  // 6c1578                                 // 0x006c015c: jal 0x6c1578
    a1 = s1;                                                    // 0x006c0160: move $a1, $s1
    goto label_0x6c01d4;                                        // 0x006c0164: b 0x6c01d4
    s0 = v0;                                                    // 0x006c0168: move $s0, $v0
    /* nop */                                                   // 0x006c016c: nop 
label_0x6c0170:
    func_006bd188();  // 6bd188                                 // 0x006c0170: jal 0x6bd188
    a1 = s2;                                                    // 0x006c0174: move $a1, $s2
    if (v0 >= 0) goto label_0x6c0198;                           // 0x006c0178: bgez $v0, 0x6c0198
    a0 = s2;                                                    // 0x006c017c: move $a0, $s2
    a0 = s4;                                                    // 0x006c0180: move $a0, $s4
    func_006bd118();  // 6bd118                                 // 0x006c0184: jal 0x6bd118
    a1 = s1;                                                    // 0x006c0188: move $a1, $s1
    goto label_0x6c01d4;                                        // 0x006c018c: b 0x6c01d4
    s0 = v0;                                                    // 0x006c0190: move $s0, $v0
    /* nop */                                                   // 0x006c0194: nop 
label_0x6c0198:
    func_006c1cc0();  // 6c1cc0                                 // 0x006c0198: jal 0x6c1cc0
    a1 = sp + 0x20;                                             // 0x006c019c: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x006c01a0: move $s0, $v0
    if (s0 != 0) goto label_0x6c01d4;                           // 0x006c01a4: bnez $s0, 0x6c01d4
    v0 = 0x40;                                                  // 0x006c01a8: addiu $v0, $zero, 0x40
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c01ac: lw $a0, 0x20($sp)
    if (a0 == v0) goto label_0x6c01d4;                          // 0x006c01b0: beq $a0, $v0, 0x6c01d4
    s0 = 0x107;                                                 // 0x006c01b4: addiu $s0, $zero, 0x107
    if (a0 <= 0) { a0 = s4; goto label_0x6bffa8; }              // 0x006c01b8: blezl $a0, 0x6bffa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c01bc: move $a0, $s4
    func_006c1990();  // 6c1990                                 // 0x006c01c0: jal 0x6c1990
    a1 = s2;                                                    // 0x006c01c4: move $a1, $s2
    s0 = v0;                                                    // 0x006c01c8: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((sp) + 0x20); goto label_0x6bff90; }  // 0x006c01cc: beqzl $s0, 0x6bff90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c01d0: lw $a0, 0x20($sp)
label_0x6c01d4:
    func_006bed80();  // 6bed80                                 // 0x006c01d4: jal 0x6bed80
    a0 = sp;                                                    // 0x006c01d8: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006c01dc: jal 0x6bed80
    a0 = s6;                                                    // 0x006c01e0: move $a0, $s6
    v0 = s0;                                                    // 0x006c01e4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c01e8: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c01ec: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c01f0: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006c01f4: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c01f8: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006c01fc: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c0200: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006c0204: ld $ra, 0x68($sp)
    return;                                                     // 0x006c0208: jr $ra
    sp = sp + 0x70;                                             // 0x006c020c: addiu $sp, $sp, 0x70
}