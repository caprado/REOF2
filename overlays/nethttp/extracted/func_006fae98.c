void func_006fae98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fae98: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fae9c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006faea0: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006faea4: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006faea8: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006faeac: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006faeb0: sd $s5, 0x50($sp)
    s0 = a1;                                                    // 0x006faeb4: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006faeb8: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x006faebc: move $s5, $zero
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006faec0: sd $ra, 0x60($sp)
    s4 = 0;                                                     // 0x006faec4: move $s4, $zero
    func_006cd050();  // 6cd050                                 // 0x006faec8: jal 0x6cd050
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006faecc: sd $s1, 0x10($sp)
    if (s2 != 0) goto label_0x6faee0;                           // 0x006faed0: bnez $s2, 0x6faee0
    v0 = v0 + 0x230;                                            // 0x006faed4: addiu $v0, $v0, 0x230
    goto label_0x6fafe0;                                        // 0x006faed8: b 0x6fafe0
    s5 = 0x2721;                                                // 0x006faedc: addiu $s5, $zero, 0x2721
label_0x6faee0:
    s1 = s0 + 8;                                                // 0x006faee0: addiu $s1, $s0, 8
    if (s0 == 0) s1 = v0;                                       // 0x006faee4: movz $s1, $v0, $s0
    a0 = s3;                                                    // 0x006faee8: move $a0, $s3
    a1 = 0x3e8;                                                 // 0x006faeec: addiu $a1, $zero, 0x3e8
    func_0010fe58();  // 10fe58                                 // 0x006faef0: jal 0x10fe58
    s2 = s2 + 8;                                                // 0x006faef4: addiu $s2, $s2, 8
    a2 = v0 << 5;  // 64-bit                                    // 0x006faef8: dsll $a2, $v0, 5
    a0 = s3;                                                    // 0x006faefc: move $a0, $s3
    a2 = a2 - v0;  // 64-bit                                    // 0x006faf00: dsubu $a2, $a2, $v0
    v1 = a2 << 6;  // 64-bit                                    // 0x006faf04: dsll $v1, $a2, 6
    v1 = v1 - a2;  // 64-bit                                    // 0x006faf08: dsubu $v1, $v1, $a2
    v1 = v1 << 3;  // 64-bit                                    // 0x006faf0c: dsll $v1, $v1, 3
    v1 = v1 + v0;  // 64-bit                                    // 0x006faf10: daddu $v1, $v1, $v0
    s0 = (int64_t)v1 << 0x26;                                   // 0x006faf14: dsll32 $s0, $v1, 6
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006faf18: dsra32 $s0, $s0, 0
    func_0010f7c0();  // 10f7c0                                 // 0x006faf1c: jal 0x10f7c0
    a1 = 0x3e8;                                                 // 0x006faf20: addiu $a1, $zero, 0x3e8
    a1 = *(int32_t*)(s1);                                       // 0x006faf24: lw $a1, 0($s1)
    v1 = -1;                                                    // 0x006faf28: addiu $v1, $zero, -1
    a0 = -s0;                                                   // 0x006faf2c: negu $a0, $s0
    a2 = (int64_t)v0 << 0x20;                                   // 0x006faf30: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006faf34: dsra32 $a2, $a2, 0
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006faf38: slt $v1, $v1, $a1
    if (v1 == 0) s0 = a0;                                       // 0x006faf3c: movz $s0, $a0, $v1
    if (s0 >= 0) goto label_0x6faf6c;                           // 0x006faf40: bgez $s0, 0x6faf6c
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006faf44: lw $v1, 8($s1)
    v0 = -s0;                                                   // 0x006faf48: negu $v0, $s0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006faf4c: sltu $v0, $v1, $v0
    if (v0 == 0) goto label_0x6faf6c;                           // 0x006faf50: beqz $v0, 0x6faf6c
    v0 = 0x3b9a << 16;                                          // 0x006faf54: lui $v0, 0x3b9a
    a2 = a2 + -1;                                               // 0x006faf58: addiu $a2, $a2, -1
    v0 = 0x3b9aca00;  // v0 | 0xca00                            // 0x006faf5c: ori $v0, $v0, 0xca00
    v0 = s0 + v0;                                               // 0x006faf60: addu $v0, $s0, $v0
    goto label_0x6faf94;                                        // 0x006faf64: b 0x6faf94
    v0 = v1 + v0;                                               // 0x006faf68: addu $v0, $v1, $v0
label_0x6faf6c:
    v0 = 0x3b9a << 16;                                          // 0x006faf6c: lui $v0, 0x3b9a
    a0 = v1 + s0;                                               // 0x006faf70: addu $a0, $v1, $s0
    v0 = 0x3b9ac9ff;  // v0 | 0xc9ff                            // 0x006faf74: ori $v0, $v0, 0xc9ff
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006faf78: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6faf98;                           // 0x006faf7c: beqz $v0, 0x6faf98
    *(uint32_t*)((s2) + 8) = a0;                                // 0x006faf80: sw $a0, 8($s2)
    v0 = 0xc465 << 16;                                          // 0x006faf84: lui $v0, 0xc465
    a2 = a2 + 1;                                                // 0x006faf88: addiu $a2, $a2, 1
    v0 = 0xc4653600;  // v0 | 0x3600                            // 0x006faf8c: ori $v0, $v0, 0x3600
    v0 = a0 + v0;                                               // 0x006faf90: addu $v0, $a0, $v0
label_0x6faf94:
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006faf94: sw $v0, 8($s2)
label_0x6faf98:
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006faf98: lw $v1, 4($s1)
    v0 = v1 + a2;                                               // 0x006faf9c: addu $v0, $v1, $a2
    if (a2 <= 0) goto label_0x6fafbc;                           // 0x006fafa0: blez $a2, 0x6fafbc
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006fafa4: sw $v0, 4($s2)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006fafa8: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6fafbc;                           // 0x006fafac: beqz $v0, 0x6fafbc
    /* nop */                                                   // 0x006fafb0: nop 
    goto label_0x6fafd4;                                        // 0x006fafb4: b 0x6fafd4
    s4 = 1;                                                     // 0x006fafb8: addiu $s4, $zero, 1
label_0x6fafbc:
    if (a2 >= 0) { v0 = *(int32_t*)(s1); goto label_0x6fafd8; } // 0x006fafbc: bgezl $a2, 0x6fafd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fafc0: lw $v0, 0($s1)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006fafc4: lw $v0, 4($s2)
    s4 = -1;                                                    // 0x006fafc8: addiu $s4, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006fafcc: sltu $v0, $v1, $v0
    if (v0 == 0) s4 = 0;                                        // 0x006fafd0: movz $s4, $zero, $v0
label_0x6fafd4:
    v0 = *(int32_t*)(s1);                                       // 0x006fafd4: lw $v0, 0($s1)
label_0x6fafd8:
    v0 = v0 + s4;                                               // 0x006fafd8: addu $v0, $v0, $s4
    *(uint32_t*)(s2) = v0;                                      // 0x006fafdc: sw $v0, 0($s2)
label_0x6fafe0:
    v0 = s5;                                                    // 0x006fafe0: move $v0, $s5
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fafe4: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fafe8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fafec: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006faff0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006faff4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006faff8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006faffc: ld $s0, 0($sp)
    return;                                                     // 0x006fb000: jr $ra
    sp = sp + 0x70;                                             // 0x006fb004: addiu $sp, $sp, 0x70
}