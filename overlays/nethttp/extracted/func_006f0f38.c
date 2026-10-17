void func_006f0f38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006f0f38: addiu $sp, $sp, -0xc0
    v0 = 0x1180;                                                // 0x006f0f3c: addiu $v0, $zero, 0x1180
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006f0f40: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f0f44: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006f0f48: sd $ra, 0xb0($sp)
    s1 = a0;                                                    // 0x006f0f4c: move $s1, $a0
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006f0f50: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f0f54: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f0f58: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f0f5c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f0f60: sd $s0, 0x40($sp)
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006f0f64: lw $v1, 0x30($s1)
    if (v1 != v0) goto label_0x6f1340;                          // 0x006f0f68: bne $v1, $v0, 0x6f1340
    s5 = 0;                                                     // 0x006f0f6c: move $s5, $zero
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0f70: lw $v0, 0x54($s1)
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f0f74: lw $a0, 0x3c($s1)
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f0f78: lw $v1, 0x15c($v0)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x006f0f7c: lw $s3, 4($a0)
    a1 = *(int64_t*)((v1) + 0x10);                              // 0x006f0f80: ld $a1, 0x10($v1)
    s6 = *(int32_t*)((a0) + 8);                                 // 0x006f0f84: lw $s6, 8($a0)
    s2 = s3 + 4;                                                // 0x006f0f88: addiu $s2, $s3, 4
    v0 = a1 & 1;                                                // 0x006f0f8c: andi $v0, $a1, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f0f90: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0f94: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f1160;                           // 0x006f0f98: beqz $v0, 0x6f1160
    a2 = *(int64_t*)((v1) + 0x18);                              // 0x006f0f9c: ld $a2, 0x18($v1)
    v0 = 0x10 << 16;                                            // 0x006f0fa0: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f0fa4: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f0ff8;                           // 0x006f0fa8: beqz $v0, 0x6f0ff8
    v0 = a2 & 0xff00;                                           // 0x006f0fac: andi $v0, $a2, 0xff00
    v1 = 0x400;                                                 // 0x006f0fb0: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f0fb4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f0fb8: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6f0fd4;                          // 0x006f0fbc: bne $v0, $v1, 0x6f0fd4
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0fc0: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f0fc4: lw $v0, 0x90($v1)
    a3 = *(int32_t*)((v0) + 0x28);                              // 0x006f0fc8: lw $a3, 0x28($v0)
    if (a3 != 0) goto label_0x6f103c;                           // 0x006f0fcc: bnez $a3, 0x6f103c
    s0 = a3;                                                    // 0x006f0fd0: move $s0, $a3
label_0x6f0fd4:
    v0 = 0x10 << 16;                                            // 0x006f0fd4: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f0fd8: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f1000;                           // 0x006f0fdc: beqz $v0, 0x6f1000
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f0fe0: lw $v0, 0x90($v1)
    a3 = *(int32_t*)((v0) + 0x24);                              // 0x006f0fe4: lw $a3, 0x24($v0)
    if (a3 == 0) goto label_0x6f1010;                           // 0x006f0fe8: beqz $a3, 0x6f1010
    s0 = a3;                                                    // 0x006f0fec: move $s0, $a3
    goto label_0x6f1040;                                        // 0x006f0ff0: b 0x6f1040
    v0 = *(int32_t*)((s1) + 0x10c);                             // 0x006f0ff4: lw $v0, 0x10c($s1)
label_0x6f0ff8:
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0ff8: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f0ffc: lw $v0, 0x90($v1)
label_0x6f1000:
    a3 = *(int32_t*)((v0) + 0x20);                              // 0x006f1000: lw $a3, 0x20($v0)
    if (a3 != 0) goto label_0x6f103c;                           // 0x006f1004: bnez $a3, 0x6f103c
    s0 = a3;                                                    // 0x006f1008: move $s0, $a3
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f100c: lw $v0, 0x90($v1)
label_0x6f1010:
    func_006cc010();  // 6cc010                                 // 0x006f1010: jal 0x6cc010
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x006f1014: lw $a0, 0x40($v0)
    a0 = v0;                                                    // 0x006f1018: move $a0, $v0
    if (a0 == 0) goto label_0x6f12e4;                           // 0x006f101c: beqz $a0, 0x6f12e4
    v0 = 6;                                                     // 0x006f1020: addiu $v0, $zero, 6
    v1 = *(int32_t*)(a0);                                       // 0x006f1024: lw $v1, 0($a0)
    if (v1 != v0) { a0 = 0x14; goto label_0x6f12e8; }           // 0x006f1028: bnel $v1, $v0, 0x6f12e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f102c: addiu $a0, $zero, 0x14
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006f1030: lw $a3, 0xc($a0)
    if (a3 == 0) goto label_0x6f12e4;                           // 0x006f1034: beqz $a3, 0x6f12e4
    s0 = a3;                                                    // 0x006f1038: move $s0, $a3
label_0x6f103c:
    v0 = *(int32_t*)((s1) + 0x10c);                             // 0x006f103c: lw $v0, 0x10c($s1)
label_0x6f1040:
    s4 = s2;                                                    // 0x006f1040: move $s4, $s2
    v1 = *(uint8_t*)((s1) + 0x10c);                             // 0x006f1044: lbu $v1, 0x10c($s1)
    v0 = v0 >> 8;                                               // 0x006f1048: sra $v0, $v0, 8
    *(uint8_t*)(sp) = v0;                                       // 0x006f104c: sb $v0, 0($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006f1050: jal 0x6df5a8
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006f1054: sb $v1, 1($sp)
    a0 = v0;                                                    // 0x006f1058: move $a0, $v0
    a1 = sp | 2;                                                // 0x006f105c: ori $a1, $sp, 2
    func_006df388();  // 6df388                                 // 0x006f1060: jal 0x6df388
    a2 = 0x2e;                                                  // 0x006f1064: addiu $a2, $zero, 0x2e
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1068: lw $v1, 0xb0($s1)
    v0 = 0x30;                                                  // 0x006f106c: addiu $v0, $zero, 0x30
    a2 = s2 + 2;                                                // 0x006f1070: addiu $a2, $s2, 2
    a3 = s0;                                                    // 0x006f1074: move $a3, $s0
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f1078: sw $v0, 0x10($v1)
    a0 = 0x30;                                                  // 0x006f107c: addiu $a0, $zero, 0x30
    a1 = sp;                                                    // 0x006f1080: move $a1, $sp
    t0 = 1;                                                     // 0x006f1084: addiu $t0, $zero, 1
    v0 = *(int32_t*)(s1);                                       // 0x006f1088: lw $v0, 0($s1)
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f108c: slti $v0, $v0, 0x301
    if (v0 == 0) s2 = a2;                                       // 0x006f1090: movz $s2, $a2, $v0
    func_006e50e8();  // 6e50e8                                 // 0x006f1094: jal 0x6e50e8
    a2 = s2;                                                    // 0x006f1098: move $a2, $s2
    a0 = *(int64_t*)((s1) + 0x100);                             // 0x006f109c: ld $a0, 0x100($s1)
    v1 = 0x800 << 16;                                           // 0x006f10a0: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f10a4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f10c0;                           // 0x006f10a8: beqz $v1, 0x6f10c0
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006f10ac: sw $v0, 0x38($sp)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006f10b0: lbu $v0, 1($s2)
    v0 = v0 + 1;                                                // 0x006f10b4: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f10b8: sb $v0, 1($s2)
    a0 = *(int64_t*)((s1) + 0x100);                             // 0x006f10bc: ld $a0, 0x100($s1)
label_0x6f10c0:
    v0 = 0x1000 << 16;                                          // 0x006f10c0: lui $v0, 0x1000
    v0 = a0 & v0;                                               // 0x006f10c4: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f10d4;                           // 0x006f10c8: beqz $v0, 0x6f10d4
    v0 = 0x70;                                                  // 0x006f10cc: addiu $v0, $zero, 0x70
    *(uint8_t*)(sp) = v0;                                       // 0x006f10d0: sb $v0, 0($sp)
label_0x6f10d4:
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f10d4: lw $v1, 0x38($sp)
    if (v1 > 0) { v0 = *(int32_t*)(s1); goto label_0x6f10f0; }  // 0x006f10d8: bgtzl $v1, 0x6f10f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f10dc: lw $v0, 0($s1)
    a0 = 0x14;                                                  // 0x006f10e0: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f10e4: addiu $a1, $zero, 0x99
    goto label_0x6f12f0;                                        // 0x006f10e8: b 0x6f12f0
    a2 = 0x77;                                                  // 0x006f10ec: addiu $a2, $zero, 0x77
label_0x6f10f0:
    v0 = (v0 < 0x301) ? 1 : 0;                                  // 0x006f10f0: slti $v0, $v0, 0x301
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f111c; }  // 0x006f10f4: bnezl $v0, 0x6f111c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f10f8: lw $v0, 8($s1)
    v0 = v1 >> 8;                                               // 0x006f10fc: sra $v0, $v1, 8
    *(uint8_t*)(s4) = v0;                                       // 0x006f1100: sb $v0, 0($s4)
    v1 = *(uint8_t*)((sp) + 0x38);                              // 0x006f1104: lbu $v1, 0x38($sp)
    *(uint8_t*)((s4) + 1) = v1;                                 // 0x006f1108: sb $v1, 1($s4)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f110c: lw $v0, 0x38($sp)
    v0 = v0 + 2;                                                // 0x006f1110: addiu $v0, $v0, 2
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006f1114: sw $v0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006f1118: lw $v0, 8($s1)
label_0x6f111c:
    a0 = s1;                                                    // 0x006f111c: move $a0, $s1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1120: lw $a1, 0xb0($s1)
    a2 = sp;                                                    // 0x006f1124: move $a2, $sp
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f1128: lw $v1, 0x54($v0)
    a3 = 0x30;                                                  // 0x006f112c: addiu $a3, $zero, 0x30
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006f1130: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006f1134: jalr $v0
    a1 = a1 + 0x14;                                             // 0x006f1138: addiu $a1, $a1, 0x14
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f113c: lw $v1, 0xb0($s1)
    if (v0 == 0) goto label_0x6f1354;                           // 0x006f1140: beqz $v0, 0x6f1354
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f1144: sw $v0, 0x10($v1)
    a0 = sp;                                                    // 0x006f1148: move $a0, $sp
    a1 = 0;                                                     // 0x006f114c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f1150: jal 0x107c70
    a2 = 0x30;                                                  // 0x006f1154: addiu $a2, $zero, 0x30
    goto label_0x6f1304;                                        // 0x006f1158: b 0x6f1304
    v0 = 0x10;                                                  // 0x006f115c: addiu $v0, $zero, 0x10
label_0x6f1160:
    v0 = a1 & 0x16;                                             // 0x006f1160: andi $v0, $a1, 0x16
    if (v0 == 0) goto label_0x6f12d4;                           // 0x006f1164: beqz $v0, 0x6f12d4
    v0 = 0x10 << 16;                                            // 0x006f1168: lui $v0, 0x10
    v0 = a1 & v0;                                               // 0x006f116c: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6f1184;                           // 0x006f1170: beqz $v0, 0x6f1184
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1174: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1178: lw $v1, 0x90($v0)
    goto label_0x6f118c;                                        // 0x006f117c: b 0x6f118c
    a0 = *(int32_t*)((v1) + 0x30);                              // 0x006f1180: lw $a0, 0x30($v1)
label_0x6f1184:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1184: lw $v1, 0x90($v0)
    a0 = *(int32_t*)((v1) + 0x2c);                              // 0x006f1188: lw $a0, 0x2c($v1)
label_0x6f118c:
    if (a0 != 0) goto label_0x6f11b4;                           // 0x006f118c: bnez $a0, 0x6f11b4
    s0 = a0;                                                    // 0x006f1190: move $s0, $a0
    a0 = s1;                                                    // 0x006f1194: move $a0, $s1
    a1 = 2;                                                     // 0x006f1198: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f119c: jal 0x6f2d78
    a2 = 0x28;                                                  // 0x006f11a0: addiu $a2, $zero, 0x28
    a0 = 0x14;                                                  // 0x006f11a4: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f11a8: addiu $a1, $zero, 0x99
    goto label_0x6f12f0;                                        // 0x006f11ac: b 0x6f12f0
    a2 = 0xee;                                                  // 0x006f11b0: addiu $a2, $zero, 0xee
label_0x6f11b4:
    func_006d1c68();  // 6d1c68                                 // 0x006f11b4: jal 0x6d1c68
    a0 = s0;                                                    // 0x006f11b8: move $a0, $s0
    s5 = v0;                                                    // 0x006f11bc: move $s5, $v0
    if (s5 != 0) goto label_0x6f11d4;                           // 0x006f11c0: bnez $s5, 0x6f11d4
    a0 = 0x14;                                                  // 0x006f11c4: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f11c8: addiu $a1, $zero, 0x99
    goto label_0x6f12f0;                                        // 0x006f11cc: b 0x6f12f0
    a2 = 0x805;                                                 // 0x006f11d0: addiu $a2, $zero, 0x805
label_0x6f11d4:
    func_006d1b48();  // 6d1b48                                 // 0x006f11d4: jal 0x6d1b48
    a0 = s5;                                                    // 0x006f11d8: move $a0, $s5
    if (v0 != 0) goto label_0x6f11f4;                           // 0x006f11dc: bnez $v0, 0x6f11f4
    s4 = sp + 0x30;                                             // 0x006f11e0: addiu $s4, $sp, 0x30
    a0 = 0x14;                                                  // 0x006f11e4: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f11e8: addiu $a1, $zero, 0x99
    goto label_0x6f12f0;                                        // 0x006f11ec: b 0x6f12f0
    a2 = 0x805;                                                 // 0x006f11f0: addiu $a2, $zero, 0x805
label_0x6f11f4:
    a0 = s0;                                                    // 0x006f11f4: move $a0, $s0
    a1 = 3;                                                     // 0x006f11f8: addiu $a1, $zero, 3
    a2 = s4;                                                    // 0x006f11fc: move $a2, $s4
    func_006d1a00();  // 6d1a00                                 // 0x006f1200: jal 0x6d1a00
    a3 = sp + 0x34;                                             // 0x006f1204: addiu $a3, $sp, 0x34
    s0 = sp + 0x38;                                             // 0x006f1208: addiu $s0, $sp, 0x38
    a2 = s2 - s3;                                               // 0x006f120c: subu $a2, $s2, $s3
    a3 = *(int32_t*)((sp) + 0x30);                              // 0x006f1210: lw $a3, 0x30($sp)
    a2 = s6 - a2;                                               // 0x006f1214: subu $a2, $s6, $a2
    t0 = *(int32_t*)((sp) + 0x34);                              // 0x006f1218: lw $t0, 0x34($sp)
    a0 = s2;                                                    // 0x006f121c: move $a0, $s2
    a1 = s0;                                                    // 0x006f1220: move $a1, $s0
    func_006d1ba8();  // 6d1ba8                                 // 0x006f1224: jal 0x6d1ba8
    t1 = s5;                                                    // 0x006f1228: move $t1, $s5
    if (v0 > 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f1244; }  // 0x006f122c: bgtzl $v0, 0x6f1244
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1230: lw $v0, 8($s1)
    a0 = 0x14;                                                  // 0x006f1234: addiu $a0, $zero, 0x14
    a1 = 0x99;                                                  // 0x006f1238: addiu $a1, $zero, 0x99
    goto label_0x6f12f0;                                        // 0x006f123c: b 0x6f12f0
    a2 = 0x805;                                                 // 0x006f1240: addiu $a2, $zero, 0x805
label_0x6f1244:
    a0 = s1;                                                    // 0x006f1244: move $a0, $s1
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1248: lw $a1, 0xb0($s1)
    a2 = s2;                                                    // 0x006f124c: move $a2, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f1250: lw $v1, 0x54($v0)
    a3 = *(int32_t*)((sp) + 0x38);                              // 0x006f1254: lw $a3, 0x38($sp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006f1258: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006f125c: jalr $v0
    a1 = a1 + 0x14;                                             // 0x006f1260: addiu $a1, $a1, 0x14
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1264: lw $v1, 0xb0($s1)
    if (v0 == 0) goto label_0x6f1354;                           // 0x006f1268: beqz $v0, 0x6f1354
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f126c: sw $v0, 0x10($v1)
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006f1270: lw $a2, 0x38($sp)
    a0 = s2;                                                    // 0x006f1274: move $a0, $s2
    func_00107c70();  // 107c70                                 // 0x006f1278: jal 0x107c70
    a1 = 0;                                                     // 0x006f127c: move $a1, $zero
    a2 = s4;                                                    // 0x006f1280: move $a2, $s4
    a3 = s0;                                                    // 0x006f1284: move $a3, $s0
    a0 = s5;                                                    // 0x006f1288: move $a0, $s5
    func_006d1a00();  // 6d1a00                                 // 0x006f128c: jal 0x6d1a00
    a1 = 3;                                                     // 0x006f1290: addiu $a1, $zero, 3
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f1294: lw $v1, 0x38($sp)
    a0 = s2 + 2;                                                // 0x006f1298: addiu $a0, $s2, 2
    v1 = v1 >> 8;                                               // 0x006f129c: sra $v1, $v1, 8
    *(uint8_t*)(s2) = v1;                                       // 0x006f12a0: sb $v1, 0($s2)
    v0 = *(uint8_t*)((sp) + 0x38);                              // 0x006f12a4: lbu $v0, 0x38($sp)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006f12a8: sb $v0, 1($s2)
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006f12ac: lw $a1, 0x30($sp)
    func_00107ab8();  // 107ab8                                 // 0x006f12b0: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006f12b4: lw $a2, 0x38($sp)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006f12b8: lw $v1, 0x38($sp)
    a0 = s5;                                                    // 0x006f12bc: move $a0, $s5
    v1 = v1 + 2;                                                // 0x006f12c0: addiu $v1, $v1, 2
    func_006d18d8();  // 6d18d8                                 // 0x006f12c4: jal 0x6d18d8
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x006f12c8: sw $v1, 0x38($sp)
    goto label_0x6f1304;                                        // 0x006f12cc: b 0x6f1304
    v0 = 0x10;                                                  // 0x006f12d0: addiu $v0, $zero, 0x10
label_0x6f12d4:
    a0 = s1;                                                    // 0x006f12d4: move $a0, $s1
    a1 = 2;                                                     // 0x006f12d8: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006f12dc: jal 0x6f2d78
    a2 = 0x28;                                                  // 0x006f12e0: addiu $a2, $zero, 0x28
label_0x6f12e4:
    a0 = 0x14;                                                  // 0x006f12e4: addiu $a0, $zero, 0x14
label_0x6f12e8:
    a1 = 0x99;                                                  // 0x006f12e8: addiu $a1, $zero, 0x99
    a2 = 0x9d;                                                  // 0x006f12ec: addiu $a2, $zero, 0x9d
label_0x6f12f0:
    a3 = 0;                                                     // 0x006f12f0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f12f4: jal 0x6d3230
    t0 = 0;                                                     // 0x006f12f8: move $t0, $zero
    goto label_0x6f1354;                                        // 0x006f12fc: b 0x6f1354
    /* nop */                                                   // 0x006f1300: nop 
label_0x6f1304:
    a0 = 0x1181;                                                // 0x006f1304: addiu $a0, $zero, 0x1181
    *(uint8_t*)(s3) = v0;                                       // 0x006f1308: sb $v0, 0($s3)
    s3 = s3 + 1;                                                // 0x006f130c: addiu $s3, $s3, 1
    v1 = *(int16_t*)((sp) + 0x3a);                              // 0x006f1310: lh $v1, 0x3a($sp)
    *(uint8_t*)(s3) = v1;                                       // 0x006f1314: sb $v1, 0($s3)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f1318: lw $v0, 0x38($sp)
    v0 = v0 >> 8;                                               // 0x006f131c: sra $v0, $v0, 8
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006f1320: sb $v0, 1($s3)
    v1 = *(uint8_t*)((sp) + 0x38);                              // 0x006f1324: lbu $v1, 0x38($sp)
    *(uint8_t*)((s3) + 2) = v1;                                 // 0x006f1328: sb $v1, 2($s3)
    *(uint32_t*)((s1) + 0x30) = a0;                             // 0x006f132c: sw $a0, 0x30($s1)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006f1330: lw $v0, 0x38($sp)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006f1334: sw $zero, 0x44($s1)
    v0 = v0 + 4;                                                // 0x006f1338: addiu $v0, $v0, 4
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006f133c: sw $v0, 0x40($s1)
label_0x6f1340:
    a0 = s1;                                                    // 0x006f1340: move $a0, $s1
    func_006f2fa8();  // 6f2fa8                                 // 0x006f1344: jal 0x6f2fa8
    a1 = 0x16;                                                  // 0x006f1348: addiu $a1, $zero, 0x16
    goto label_0x6f136c;                                        // 0x006f134c: b 0x6f136c
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f1350: ld $ra, 0xb0($sp)
label_0x6f1354:
    if (s5 == 0) goto label_0x6f1368;                           // 0x006f1354: beqz $s5, 0x6f1368
    v0 = -1;                                                    // 0x006f1358: addiu $v0, $zero, -1
    func_006d18d8();  // 6d18d8                                 // 0x006f135c: jal 0x6d18d8
    a0 = s5;                                                    // 0x006f1360: move $a0, $s5
    v0 = -1;                                                    // 0x006f1364: addiu $v0, $zero, -1
label_0x6f1368:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006f1368: ld $ra, 0xb0($sp)
label_0x6f136c:
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006f136c: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006f1370: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f1374: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f1378: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f137c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f1380: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f1384: ld $s0, 0x40($sp)
    return;                                                     // 0x006f1388: jr $ra
    sp = sp + 0xc0;                                             // 0x006f138c: addiu $sp, $sp, 0xc0
}