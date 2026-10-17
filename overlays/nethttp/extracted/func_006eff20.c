void func_006eff20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006eff20: addiu $sp, $sp, -0xa0
    a1 = 0x1130;                                                // 0x006eff24: addiu $a1, $zero, 0x1130
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006eff28: sd $s7, 0x80($sp)
    a2 = 0x1131;                                                // 0x006eff2c: addiu $a2, $zero, 0x1131
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006eff30: sd $s6, 0x70($sp)
    a3 = -1;                                                    // 0x006eff34: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006eff38: sd $s5, 0x60($sp)
    t1 = sp;                                                    // 0x006eff3c: move $t1, $sp
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006eff40: sd $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006eff44: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006eff48: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006eff4c: sd $s1, 0x20($sp)
    s2 = 1 << 16;                                               // 0x006eff50: lui $s2, 1
    s2 = 0x00019000;  // s2 | 0x9000                            // 0x006eff54: ori $s2, $s2, 0x9000
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006eff58: sd $ra, 0x90($sp)
    s7 = -1;                                                    // 0x006eff5c: addiu $s7, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006eff60: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006eff64: move $s4, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006eff68: sd $s0, 0x10($sp)
    s6 = 0;                                                     // 0x006eff6c: move $s6, $zero
    t0 = *(int64_t*)((s5) + 0x120);                             // 0x006eff70: ld $t0, 0x120($s5)
    func_006e91e0();  // 6e91e0                                 // 0x006eff74: jal 0x6e91e0
    if (t0 == 0) t0 = s2;                                       // 0x006eff78: movz $t0, $s2, $t0
    s1 = v0;                                                    // 0x006eff7c: move $s1, $v0
    v0 = *(int32_t*)(sp);                                       // 0x006eff80: lw $v0, 0($sp)
    if (v0 != 0) { a0 = *(int32_t*)((s5) + 0x54); goto label_0x6eff9c; }  // 0x006eff84: bnezl $v0, 0x6eff9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eff88: lw $a0, 0x54($s5)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006eff8c: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eff90: dsra32 $v0, $v0, 0
    goto label_0x6f02f4;                                        // 0x006eff94: b 0x6f02f4
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006eff98: ld $ra, 0x90($sp)
label_0x6eff9c:
    v0 = 0xc;                                                   // 0x006eff9c: addiu $v0, $zero, 0xc
    v1 = *(int32_t*)((a0) + 0x158);                             // 0x006effa0: lw $v1, 0x158($a0)
    if (v1 != v0) goto label_0x6effbc;                          // 0x006effa4: bne $v1, $v0, 0x6effbc
    v0 = 0xb;                                                   // 0x006effa8: addiu $v0, $zero, 0xb
    v1 = 1;                                                     // 0x006effac: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006effb0: addiu $v0, $zero, 1
    goto label_0x6f02f0;                                        // 0x006effb4: b 0x6f02f0
    *(uint32_t*)((a0) + 0x168) = v1;                            // 0x006effb8: sw $v1, 0x168($a0)
label_0x6effbc:
    if (v1 == v0) goto label_0x6effd4;                          // 0x006effbc: beq $v1, $v0, 0x6effd4
    s0 = 0xa;                                                   // 0x006effc0: addiu $s0, $zero, 0xa
    a0 = 0x14;                                                  // 0x006effc4: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006effc8: addiu $a1, $zero, 0x90
    goto label_0x6f01bc;                                        // 0x006effcc: b 0x6f01bc
    a2 = 0x72;                                                  // 0x006effd0: addiu $a2, $zero, 0x72
label_0x6effd4:
    v0 = *(int32_t*)((s5) + 0x3c);                              // 0x006effd4: lw $v0, 0x3c($s5)
    a0 = 0;                                                     // 0x006effd8: move $a0, $zero
    func_006f7f90();  // 6f7f90                                 // 0x006effdc: jal 0x6f7f90
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006effe0: lw $s0, 4($v0)
    s6 = v0;                                                    // 0x006effe4: move $s6, $v0
    if (s6 != 0) { v1 = *(uint8_t*)(s0); goto label_0x6f0010; } // 0x006effe8: bnezl $s6, 0x6f0010
    /* (delay slot executed only when the branch above is taken) */  // 0x006effec: lbu $v1, 0($s0)
    a0 = 0x14;                                                  // 0x006efff0: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006efff4: addiu $a1, $zero, 0x90
    a2 = 0x21;                                                  // 0x006efff8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006efffc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0000: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0004: move $t0, $zero
    goto label_0x6f02c8;                                        // 0x006f0008: b 0x6f02c8
    /* nop */                                                   // 0x006f000c: nop 
label_0x6f0010:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0010: lbu $v0, 1($s0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006f0014: lbu $a0, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006f0018: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006f001c: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006f0020: or $v1, $v1, $v0
    s3 = v1 | a0;                                               // 0x006f0024: or $s3, $v1, $a0
    v0 = s3 + 3;                                                // 0x006f0028: daddiu $v0, $s3, 3
    if (v0 == s1) goto label_0x6f0048;                          // 0x006f002c: beq $v0, $s1, 0x6f0048
    s0 = s0 + 3;                                                // 0x006f0030: addiu $s0, $s0, 3
    s0 = 0x32;                                                  // 0x006f0034: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0038: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f003c: addiu $a1, $zero, 0x90
    goto label_0x6f01bc;                                        // 0x006f0040: b 0x6f01bc
    a2 = 0x9f;                                                  // 0x006f0044: addiu $a2, $zero, 0x9f
label_0x6f0048:
    if (s3 == 0) goto label_0x6f00d8;                           // 0x006f0048: beqz $s3, 0x6f00d8
    s1 = 0;                                                     // 0x006f004c: move $s1, $zero
label_0x6f0050:
    v1 = *(uint8_t*)(s0);                                       // 0x006f0050: lbu $v1, 0($s0)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x006f0054: lbu $v0, 1($s0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006f0058: lbu $a0, 2($s0)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006f005c: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006f0060: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006f0064: or $v1, $v1, $v0
    s2 = v1 | a0;                                               // 0x006f0068: or $s2, $v1, $a0
    v0 = s2 + s1;  // 64-bit                                    // 0x006f006c: daddu $v0, $s2, $s1
    v0 = v0 + 3;                                                // 0x006f0070: daddiu $v0, $v0, 3
    v0 = ((unsigned)s3 < (unsigned)v0) ? 1 : 0;                 // 0x006f0074: sltu $v0, $s3, $v0
    if (v0 != 0) goto label_0x6f029c;                           // 0x006f0078: bnez $v0, 0x6f029c
    s0 = s0 + 3;                                                // 0x006f007c: addiu $s0, $s0, 3
    *(uint32_t*)((sp) + 4) = s0;                                // 0x006f0080: sw $s0, 4($sp)
    a0 = 0;                                                     // 0x006f0084: move $a0, $zero
    a1 = sp + 4;                                                // 0x006f0088: addiu $a1, $sp, 4
    func_006cbe60();  // 6cbe60                                 // 0x006f008c: jal 0x6cbe60
    a2 = s2;                                                    // 0x006f0090: move $a2, $s2
    s4 = v0;                                                    // 0x006f0094: move $s4, $v0
    if (s4 == 0) goto label_0x6f0244;                           // 0x006f0098: beqz $s4, 0x6f0244
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006f009c: lw $v1, 4($sp)
    v0 = (int64_t)s2 << 0x20;                                   // 0x006f00a0: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f00a4: dsra32 $v0, $v0, 0
    v0 = s0 + v0;                                               // 0x006f00a8: addu $v0, $s0, $v0
    if (v1 != v0) goto label_0x6f0258;                          // 0x006f00ac: bne $v1, $v0, 0x6f0258
    a0 = s6;                                                    // 0x006f00b0: move $a0, $s6
    func_006f83b8();  // 6f83b8                                 // 0x006f00b4: jal 0x6f83b8
    a1 = s4;                                                    // 0x006f00b8: move $a1, $s4
    if (v0 == 0) goto label_0x6f027c;                           // 0x006f00bc: beqz $v0, 0x6f027c
    v0 = s1 + 3;                                                // 0x006f00c0: daddiu $v0, $s1, 3
    s4 = 0;                                                     // 0x006f00c4: move $s4, $zero
    s1 = v0 + s2;  // 64-bit                                    // 0x006f00c8: daddu $s1, $v0, $s2
    v0 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006f00cc: sltu $v0, $s1, $s3
    if (v0 != 0) goto label_0x6f0050;                           // 0x006f00d0: bnez $v0, 0x6f0050
    s0 = *(int32_t*)((sp) + 4);                                 // 0x006f00d4: lw $s0, 4($sp)
label_0x6f00d8:
    a0 = s5;                                                    // 0x006f00d8: move $a0, $s5
    func_006eba48();  // 6eba48                                 // 0x006f00dc: jal 0x6eba48
    a1 = s6;                                                    // 0x006f00e0: move $a1, $s6
    v1 = *(int32_t*)((s5) + 0xb4);                              // 0x006f00e4: lw $v1, 0xb4($s5)
    if (v1 == 0) goto label_0x6f0114;                           // 0x006f00e8: beqz $v1, 0x6f0114
    s0 = v0;                                                    // 0x006f00ec: move $s0, $v0
    if (s0 != 0) goto label_0x6f0114;                           // 0x006f00f0: bnez $s0, 0x6f0114
    /* nop */                                                   // 0x006f00f4: nop 
    func_006e94e0();  // 6e94e0                                 // 0x006f00f8: jal 0x6e94e0
    a0 = *(int64_t*)((s5) + 0xe8);                              // 0x006f00fc: ld $a0, 0xe8($s5)
    s0 = v0;                                                    // 0x006f0100: move $s0, $v0
    a0 = 0x14;                                                  // 0x006f0104: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0108: addiu $a1, $zero, 0x90
    goto label_0x6f01bc;                                        // 0x006f010c: b 0x6f01bc
    a2 = 0x86;                                                  // 0x006f0110: addiu $a2, $zero, 0x86
label_0x6f0114:
    func_006eb898();  // 6eb898                                 // 0x006f0114: jal 0x6eb898
    /* nop */                                                   // 0x006f0118: nop 
    s1 = v0;                                                    // 0x006f011c: move $s1, $v0
    if (s1 == 0) goto label_0x6f02c8;                           // 0x006f0120: beqz $s1, 0x6f02c8
    /* nop */                                                   // 0x006f0124: nop 
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0128: lw $v0, 0xb0($s5)
    a0 = *(int32_t*)((v0) + 0x90);                              // 0x006f012c: lw $a0, 0x90($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x90) = s1; goto label_0x6f0148; }  // 0x006f0130: beqzl $a0, 0x6f0148
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0134: sw $s1, 0x90($v0)
    func_006eb908();  // 6eb908                                 // 0x006f0138: jal 0x6eb908
    /* nop */                                                   // 0x006f013c: nop 
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0140: lw $v0, 0xb0($s5)
    *(uint32_t*)((v0) + 0x90) = s1;                             // 0x006f0144: sw $s1, 0x90($v0)
label_0x6f0148:
    *(uint32_t*)((s1) + 0x68) = s6;                             // 0x006f0148: sw $s6, 0x68($s1)
    v0 = *(int32_t*)((s6) + 4);                                 // 0x006f014c: lw $v0, 4($s6)
    s6 = 0;                                                     // 0x006f0150: move $s6, $zero
    s4 = *(int32_t*)(v0);                                       // 0x006f0154: lw $s4, 0($v0)
    func_006cc010();  // 6cc010                                 // 0x006f0158: jal 0x6cc010
    a0 = s4;                                                    // 0x006f015c: move $a0, $s4
    s0 = v0;                                                    // 0x006f0160: move $s0, $v0
    if (s0 == 0) { s4 = 0; goto label_0x6f0180; }               // 0x006f0164: beqzl $s0, 0x6f0180
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0168: move $s4, $zero
    func_006f7cb0();  // 6f7cb0                                 // 0x006f016c: jal 0x6f7cb0
    a0 = s0;                                                    // 0x006f0170: move $a0, $s0
    if (v0 == 0) { a1 = s0; goto label_0x6f0194; }              // 0x006f0174: beqzl $v0, 0x6f0194
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0178: move $a1, $s0
    s4 = 0;                                                     // 0x006f017c: move $s4, $zero
label_0x6f0180:
    s0 = 2;                                                     // 0x006f0180: addiu $s0, $zero, 2
    a0 = 0x14;                                                  // 0x006f0184: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0188: addiu $a1, $zero, 0x90
    goto label_0x6f01bc;                                        // 0x006f018c: b 0x6f01bc
    a2 = 0xef;                                                  // 0x006f0190: addiu $a2, $zero, 0xef
label_0x6f0194:
    func_006e9438();  // 6e9438                                 // 0x006f0194: jal 0x6e9438
    a0 = s4;                                                    // 0x006f0198: move $a0, $s4
    s0 = v0;                                                    // 0x006f019c: move $s0, $v0
    if (s0 >= 0) { *(uint32_t*)(s1) = s0; goto label_0x6f01d0; }  // 0x006f01a0: bgezl $s0, 0x6f01d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f01a4: sw $s0, 0($s1)
    s4 = 0;                                                     // 0x006f01a8: move $s4, $zero
    s0 = 2;                                                     // 0x006f01ac: addiu $s0, $zero, 2
    a0 = 0x14;                                                  // 0x006f01b0: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f01b4: addiu $a1, $zero, 0x90
    a2 = 0xf7;                                                  // 0x006f01b8: addiu $a2, $zero, 0xf7
label_0x6f01bc:
    a3 = 0;                                                     // 0x006f01bc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f01c0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f01c4: move $t0, $zero
    goto label_0x6f02bc;                                        // 0x006f01c8: b 0x6f02bc
    a0 = s5;                                                    // 0x006f01cc: move $a0, $s5
label_0x6f01d0:
    a0 = s4;                                                    // 0x006f01d0: move $a0, $s4
    func_006cbea8();  // 6cbea8                                 // 0x006f01d4: jal 0x6cbea8
    s2 = s0 << 3;                                               // 0x006f01d8: sll $s2, $s0, 3
    v0 = s1 + 0x40;                                             // 0x006f01dc: addiu $v0, $s1, 0x40
    s0 = v0 + s2;                                               // 0x006f01e0: addu $s0, $v0, $s2
    a0 = *(int32_t*)(s0);                                       // 0x006f01e4: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6f01fc;                           // 0x006f01e8: beqz $a0, 0x6f01fc
    v0 = s2 + 0x40;                                             // 0x006f01ec: addiu $v0, $s2, 0x40
    func_006cbd40();  // 6cbd40                                 // 0x006f01f0: jal 0x6cbd40
    /* nop */                                                   // 0x006f01f4: nop 
    v0 = s2 + 0x40;                                             // 0x006f01f8: addiu $v0, $s2, 0x40
label_0x6f01fc:
    *(uint32_t*)(s0) = s4;                                      // 0x006f01fc: sw $s4, 0($s0)
    v0 = s1 + v0;                                               // 0x006f0200: addu $v0, $s1, $v0
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006f0204: sw $v0, 4($s1)
    a0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0208: lw $a0, 0xb0($s5)
    if (a0 == 0) { a0 = s4; goto label_0x6f022c; }              // 0x006f020c: beqzl $a0, 0x6f022c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0210: move $a0, $s4
    a0 = *(int32_t*)((a0) + 0x94);                              // 0x006f0214: lw $a0, 0x94($a0)
    if (a0 == 0) { a0 = s4; goto label_0x6f022c; }              // 0x006f0218: beqzl $a0, 0x6f022c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f021c: move $a0, $s4
    func_006cbd40();  // 6cbd40                                 // 0x006f0220: jal 0x6cbd40
    /* nop */                                                   // 0x006f0224: nop 
    a0 = s4;                                                    // 0x006f0228: move $a0, $s4
label_0x6f022c:
    func_006cbea8();  // 6cbea8                                 // 0x006f022c: jal 0x6cbea8
    s7 = 1;                                                     // 0x006f0230: addiu $s7, $zero, 1
    v0 = *(int32_t*)((s5) + 0xb0);                              // 0x006f0234: lw $v0, 0xb0($s5)
    *(uint32_t*)((v0) + 0x94) = s4;                             // 0x006f0238: sw $s4, 0x94($v0)
    goto label_0x6f02c8;                                        // 0x006f023c: b 0x6f02c8
    s4 = 0;                                                     // 0x006f0240: move $s4, $zero
label_0x6f0244:
    s0 = 0x2a;                                                  // 0x006f0244: addiu $s0, $zero, 0x2a
    a0 = 0x14;                                                  // 0x006f0248: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f024c: addiu $a1, $zero, 0x90
    goto label_0x6f0268;                                        // 0x006f0250: b 0x6f0268
    a2 = 0x80d;                                                 // 0x006f0254: addiu $a2, $zero, 0x80d
label_0x6f0258:
    s0 = 0x32;                                                  // 0x006f0258: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f025c: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0260: addiu $a1, $zero, 0x90
    a2 = 0x87;                                                  // 0x006f0264: addiu $a2, $zero, 0x87
label_0x6f0268:
    a3 = 0;                                                     // 0x006f0268: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f026c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0270: move $t0, $zero
    goto label_0x6f02bc;                                        // 0x006f0274: b 0x6f02bc
    a0 = s5;                                                    // 0x006f0278: move $a0, $s5
label_0x6f027c:
    a0 = 0x14;                                                  // 0x006f027c: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f0280: addiu $a1, $zero, 0x90
    a2 = 0x21;                                                  // 0x006f0284: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f0288: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f028c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0290: move $t0, $zero
    goto label_0x6f02c8;                                        // 0x006f0294: b 0x6f02c8
    /* nop */                                                   // 0x006f0298: nop 
label_0x6f029c:
    s0 = 0x32;                                                  // 0x006f029c: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f02a0: addiu $a0, $zero, 0x14
    a1 = 0x90;                                                  // 0x006f02a4: addiu $a1, $zero, 0x90
    a2 = 0x87;                                                  // 0x006f02a8: addiu $a2, $zero, 0x87
    a3 = 0;                                                     // 0x006f02ac: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f02b0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f02b4: move $t0, $zero
    a0 = s5;                                                    // 0x006f02b8: move $a0, $s5
label_0x6f02bc:
    a2 = s0;                                                    // 0x006f02bc: move $a2, $s0
    func_006f2d78();  // 6f2d78                                 // 0x006f02c0: jal 0x6f2d78
    a1 = 2;                                                     // 0x006f02c4: addiu $a1, $zero, 2
label_0x6f02c8:
    if (s4 == 0) goto label_0x6f02d8;                           // 0x006f02c8: beqz $s4, 0x6f02d8
    /* nop */                                                   // 0x006f02cc: nop 
    func_006cbd40();  // 6cbd40                                 // 0x006f02d0: jal 0x6cbd40
    a0 = s4;                                                    // 0x006f02d4: move $a0, $s4
label_0x6f02d8:
    if (s6 == 0) goto label_0x6f02ec;                           // 0x006f02d8: beqz $s6, 0x6f02ec
    a0 = s6;                                                    // 0x006f02dc: move $a0, $s6
    a1 = 0x6d << 16;                                            // 0x006f02e0: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006f02e4: jal 0x6f8530
    a1 = 0x006cbd40;  // a1 + -0x42c0                           // 0x006f02e8: addiu $a1, $a1, -0x42c0
label_0x6f02ec:
    v0 = s7;                                                    // 0x006f02ec: move $v0, $s7
label_0x6f02f0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f02f0: ld $ra, 0x90($sp)
label_0x6f02f4:
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f02f4: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f02f8: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f02fc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f0300: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f0304: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f0308: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f030c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f0310: ld $s0, 0x10($sp)
    return;                                                     // 0x006f0314: jr $ra
    sp = sp + 0xa0;                                             // 0x006f0318: addiu $sp, $sp, 0xa0
}