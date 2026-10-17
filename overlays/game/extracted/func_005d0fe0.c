void func_005d0fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x005d0fe0: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x005d0fe4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005d0fe8: sd $ra, 0x40($sp)
    v0 = 4;                                                     // 0x005d0fec: addiu $v0, $zero, 4
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005d0ff0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005d0ff4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d0ff8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0ffc: sq $s0, 0($sp)
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x005d1000: lw $a0, 0x35f0($at)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1004: lw $v1, -0x6000($gp)
    at = 0x31 << 16;                                            // 0x005d1008: lui $at, 0x31
    *(uint16_t*)((v1) + 8) = a0;                                // 0x005d100c: sh $a0, 8($v1)
    a0 = g_00313608;  // Global at 0x00313608                   // 0x005d1010: lw $a0, 0x3608($at)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1014: lw $v1, -0x6000($gp)
    *(uint16_t*)((v1) + 0xa) = a0;                              // 0x005d1018: sh $a0, 0xa($v1)
    a3 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d101c: lw $a3, -0x6000($gp)
    v1 = *(uint8_t*)(a3);                                       // 0x005d1020: lbu $v1, 0($a3)
    if (v1 == v0) goto label_0x5d1a9c;                          // 0x005d1024: beq $v1, $v0, 0x5d1a9c
    a2 = 3;                                                     // 0x005d1028: addiu $a2, $zero, 3
    if (v1 == a2) goto label_0x5d1a58;                          // 0x005d102c: beq $v1, $a2, 0x5d1a58
    v0 = 2;                                                     // 0x005d1030: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5d1904;                          // 0x005d1034: beq $v1, $v0, 0x5d1904
    /* nop */                                                   // 0x005d1038: nop 
    v0 = 1;                                                     // 0x005d103c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5d1408;                          // 0x005d1040: beq $v1, $v0, 0x5d1408
    /* nop */                                                   // 0x005d1044: nop 
    if (v1 == 0) goto label_0x5d1058;                           // 0x005d1048: beqz $v1, 0x5d1058
    at = 0x31 << 16;                                            // 0x005d104c: lui $at, 0x31
    goto label_0x5d1ac8;                                        // 0x005d1050: b 0x5d1ac8
    v0 = 0;                                                     // 0x005d1054: move $v0, $zero
label_0x5d1058:
    func_0034e4b0();  // 34e4b0                                 // 0x005d1058: jal 0x34e4b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d105c: lhu $a0, 0x37ba($at)
    v1 = -1;                                                    // 0x005d1060: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5d1070;                          // 0x005d1064: bne $v0, $v1, 0x5d1070
    /* nop */                                                   // 0x005d1068: nop 
    v0 = 0;                                                     // 0x005d106c: move $v0, $zero
label_0x5d1070:
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1070: lw $a1, -0x6000($gp)
    v1 = 1 << 16;                                               // 0x005d1074: lui $v1, 1
    at = 0x49 << 16;                                            // 0x005d1078: lui $at, 0x49
    a0 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x005d107c: ori $a0, $v1, 0xa5e0
    *(uint32_t*)((a1) + 0x1cc) = v0;                            // 0x005d1080: sw $v0, 0x1cc($a1)
    v0 = g_004912b8;  // Global at 0x004912b8                   // 0x005d1084: lw $v0, 0x12b8($at)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1088: lw $v1, -0x6000($gp)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x005d108c: div $zero, $v0, $a0
    /* nop */                                                   // 0x005d1090: nop 
    /* nop */                                                   // 0x005d1094: nop 
    a0 = lo;                                                    // 0x005d1098: mflo $a0
    *(uint32_t*)((v1) + 0x1c0) = a0;                            // 0x005d109c: sw $a0, 0x1c0($v1)
    a3 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d10a0: lw $a3, -0x6000($gp)
    a1 = *(int32_t*)((a3) + 0x1c0);                             // 0x005d10a4: lw $a1, 0x1c0($a3)
    at = (a1 < 0x3e8) ? 1 : 0;                                  // 0x005d10a8: slti $at, $a1, 0x3e8
    if (at != 0) goto label_0x5d10d4;                           // 0x005d10ac: bnez $at, 0x5d10d4
    a0 = a3 + 0x1c0;                                            // 0x005d10b0: addiu $a0, $a3, 0x1c0
    v0 = 0x3e7;                                                 // 0x005d10b4: addiu $v0, $zero, 0x3e7
    v1 = 0x3b;                                                  // 0x005d10b8: addiu $v1, $zero, 0x3b
    *(uint32_t*)(a0) = v0;                                      // 0x005d10bc: sw $v0, 0($a0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d10c0: lw $v0, -0x6000($gp)
    *(uint32_t*)((v0) + 0x1c4) = v1;                            // 0x005d10c4: sw $v1, 0x1c4($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d10c8: lw $v0, -0x6000($gp)
    goto label_0x5d1144;                                        // 0x005d10cc: b 0x5d1144
    *(uint32_t*)((v0) + 0x1c8) = v1;                            // 0x005d10d0: sw $v1, 0x1c8($v0)
label_0x5d10d4:
    v1 = a1 << 4;                                               // 0x005d10d4: sll $v1, $a1, 4
    a0 = 0x708;                                                 // 0x005d10d8: addiu $a0, $zero, 0x708
    a2 = v1 - a1;                                               // 0x005d10dc: subu $a2, $v1, $a1
    a1 = a2 << 4;                                               // 0x005d10e0: sll $a1, $a2, 4
    v1 = 0x1e;                                                  // 0x005d10e4: addiu $v1, $zero, 0x1e
    a2 = a1 - a2;                                               // 0x005d10e8: subu $a2, $a1, $a2
    a1 = a2 << 4;                                               // 0x005d10ec: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x005d10f0: subu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005d10f4: sll $a1, $a1, 5
    v0 = v0 - a1;                                               // 0x005d10f8: subu $v0, $v0, $a1
    lo = v0 / a0; hi = v0 % a0;                                 // 0x005d10fc: div $zero, $v0, $a0
    /* nop */                                                   // 0x005d1100: nop 
    /* nop */                                                   // 0x005d1104: nop 
    a0 = lo;                                                    // 0x005d1108: mflo $a0
    *(uint32_t*)((a3) + 0x1c4) = a0;                            // 0x005d110c: sw $a0, 0x1c4($a3)
    a2 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1110: lw $a2, -0x6000($gp)
    a1 = *(int32_t*)((a2) + 0x1c4);                             // 0x005d1114: lw $a1, 0x1c4($a2)
    a0 = a1 << 4;                                               // 0x005d1118: sll $a0, $a1, 4
    a1 = a0 - a1;                                               // 0x005d111c: subu $a1, $a0, $a1
    a0 = a1 << 4;                                               // 0x005d1120: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005d1124: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x005d1128: sll $a0, $a0, 3
    v0 = v0 - a0;                                               // 0x005d112c: subu $v0, $v0, $a0
    lo1 = v0 / v1; hi1 = v0 % v1;                               // 0x005d1130: div1 $zero, $v0, $v1
    /* nop */                                                   // 0x005d1134: nop 
    /* nop */                                                   // 0x005d1138: nop 
    v0 = lo1;                                                   // 0x005d113c: mflo1 $v0
    *(uint32_t*)((a2) + 0x1c8) = v0;                            // 0x005d1140: sw $v0, 0x1c8($a2)
label_0x5d1144:
    t0 = 0;                                                     // 0x005d1144: move $t0, $zero
    a2 = 0;                                                     // 0x005d1148: move $a2, $zero
    a1 = -1;                                                    // 0x005d114c: addiu $a1, $zero, -1
label_0x5d1150:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1150: lw $v1, -0x6000($gp)
    a0 = a2 << 2;                                               // 0x005d1154: sll $a0, $a2, 2
    a2 = a2 + 1;                                                // 0x005d1158: addiu $a2, $a2, 1
    v0 = (a2 < 0x40) ? 1 : 0;                                   // 0x005d115c: slti $v0, $a2, 0x40
    v1 = v1 + a0;                                               // 0x005d1160: addu $v1, $v1, $a0
    if (v0 != 0) goto label_0x5d1150;                           // 0x005d1164: bnez $v0, 0x5d1150
    *(uint32_t*)((v1) + 0xc0) = a1;                             // 0x005d1168: sw $a1, 0xc0($v1)
    a3 = 0;                                                     // 0x005d116c: move $a3, $zero
    a1 = 0x39 << 16;                                            // 0x005d1170: lui $a1, 0x39
    a0 = 1;                                                     // 0x005d1174: addiu $a0, $zero, 1
    a1 = 0x0038add0;  // a1 + -0x5230                           // 0x005d1178: addiu $a1, $a1, -0x5230
    v1 = a3 >> 5;                                               // 0x005d117c: sra $v1, $a3, 5
label_0x5d1180:
    v0 = a3 & 0x1f;                                             // 0x005d1180: andi $v0, $a3, 0x1f
    a2 = v1 << 2;                                               // 0x005d1184: sll $a2, $v1, 2
    v1 = a0 << v0;                                              // 0x005d1188: sllv $v1, $a0, $v0
    v0 = a1 + a2;                                               // 0x005d118c: addu $v0, $a1, $a2
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x005d1190: lw $v0, 0x48($v0)
    v0 = v0 & v1;                                               // 0x005d1194: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x5d11b4;                           // 0x005d1198: beqz $v0, 0x5d11b4
    /* nop */                                                   // 0x005d119c: nop 
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11a0: lw $v0, -0x6000($gp)
    v1 = t0 << 2;                                               // 0x005d11a4: sll $v1, $t0, 2
    t0 = t0 + 1;                                                // 0x005d11a8: addiu $t0, $t0, 1
    v0 = v0 + v1;                                               // 0x005d11ac: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0xc0) = a3;                             // 0x005d11b0: sw $a3, 0xc0($v0)
label_0x5d11b4:
    a3 = a3 + 1;                                                // 0x005d11b4: addiu $a3, $a3, 1
    v0 = (a3 < 0x40) ? 1 : 0;                                   // 0x005d11b8: slti $v0, $a3, 0x40
    if (v0 != 0) goto label_0x5d1180;                           // 0x005d11bc: bnez $v0, 0x5d1180
    v1 = a3 >> 5;                                               // 0x005d11c0: sra $v1, $a3, 5
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11c4: lw $v0, -0x6000($gp)
    a0 = 0;                                                     // 0x005d11c8: move $a0, $zero
    *(uint32_t*)((v0) + 0xb8) = t0;                             // 0x005d11cc: sw $t0, 0xb8($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11d0: lw $v0, -0x6000($gp)
    *(uint32_t*)((v0) + 0xbc) = 0;                              // 0x005d11d4: sw $zero, 0xbc($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11d8: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x520) = 0;                              // 0x005d11dc: sb $zero, 0x520($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11e0: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x525) = 0;                              // 0x005d11e4: sb $zero, 0x525($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11e8: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x526) = 0;                              // 0x005d11ec: sb $zero, 0x526($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11f0: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x320) = 0;                              // 0x005d11f4: sb $zero, 0x320($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d11f8: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x360) = 0;                              // 0x005d11fc: sb $zero, 0x360($v0)
label_0x5d1200:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1200: lw $v1, -0x6000($gp)
    a1 = a0 << 6;                                               // 0x005d1204: sll $a1, $a0, 6
    a0 = a0 + 1;                                                // 0x005d1208: addiu $a0, $a0, 1
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x005d120c: slti $v0, $a0, 3
    v1 = v1 + a1;                                               // 0x005d1210: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0x3a0) = 0;                              // 0x005d1214: sb $zero, 0x3a0($v1)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1218: lw $v1, -0x6000($gp)
    v1 = v1 + a1;                                               // 0x005d121c: addu $v1, $v1, $a1
    if (v0 != 0) goto label_0x5d1200;                           // 0x005d1220: bnez $v0, 0x5d1200
    *(uint8_t*)((v1) + 0x460) = 0;                              // 0x005d1224: sb $zero, 0x460($v1)
    func_007d6d60();  // 7d6d60                                 // 0x005d1228: jal 0x7d6d60
    /* nop */                                                   // 0x005d122c: nop 
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1230: lw $v1, -0x6000($gp)
    s3 = 0;                                                     // 0x005d1234: move $s3, $zero
    s0 = 0;                                                     // 0x005d1238: move $s0, $zero
    *(uint32_t*)((v1) + 0x52c) = v0;                            // 0x005d123c: sw $v0, 0x52c($v1)
    v1 = s0 << 4;                                               // 0x005d1240: sll $v1, $s0, 4
label_0x5d1244:
    v0 = 0x48 << 16;                                            // 0x005d1244: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x005d1248: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d124c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005d1250: sll $v1, $v1, 8
    a1 = v0 + v1;                                               // 0x005d1254: addu $a1, $v0, $v1
    v0 = *(int8_t*)(a1);                                        // 0x005d1258: lb $v0, 0($a1)
    if (v0 == 0) goto label_0x5d12f0;                           // 0x005d125c: beqz $v0, 0x5d12f0
    at = 0x49 << 16;                                            // 0x005d1260: lui $at, 0x49
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x005d1264: lbu $v0, 3($a1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005d1268: lbu $v1, 0x12bd($at)
    if (v1 != v0) goto label_0x5d1294;                          // 0x005d126c: bne $v1, $v0, 0x5d1294
    /* nop */                                                   // 0x005d1270: nop 
    a0 = *(int8_t*)((a1) + 0xbb0);                              // 0x005d1274: lb $a0, 0xbb0($a1)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1278: lw $v0, -0x6000($gp)
    a1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005d127c: lhu $a1, 0xbc8($a1)
    a2 = v0 + 0x360;                                            // 0x005d1280: addiu $a2, $v0, 0x360
    func_007d6a40();  // 7d6a40                                 // 0x005d1284: jal 0x7d6a40
    a3 = v0 + 0x320;                                            // 0x005d1288: addiu $a3, $v0, 0x320
    goto label_0x5d12f4;                                        // 0x005d128c: b 0x5d12f4
    s0 = s0 + 1;                                                // 0x005d1290: addiu $s0, $s0, 1
label_0x5d1294:
    a0 = *(int8_t*)((a1) + 0xbb0);                              // 0x005d1294: lb $a0, 0xbb0($a1)
    s2 = s3 & 0xffff;                                           // 0x005d1298: andi $s2, $s3, 0xffff
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d129c: lw $v0, -0x6000($gp)
    s1 = s2 << 6;                                               // 0x005d12a0: sll $s1, $s2, 6
    a1 = *(uint16_t*)((a1) + 0xbc8);                            // 0x005d12a4: lhu $a1, 0xbc8($a1)
    v0 = v0 + s1;                                               // 0x005d12a8: addu $v0, $v0, $s1
    a2 = v0 + 0x460;                                            // 0x005d12ac: addiu $a2, $v0, 0x460
    func_007d6a40();  // 7d6a40                                 // 0x005d12b0: jal 0x7d6a40
    a3 = v0 + 0x3a0;                                            // 0x005d12b4: addiu $a3, $v0, 0x3a0
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d12b8: lw $v0, -0x6000($gp)
    v0 = v0 + s2;                                               // 0x005d12bc: addu $v0, $v0, $s2
    *(uint8_t*)((v0) + 0x521) = s0;                             // 0x005d12c0: sb $s0, 0x521($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d12c4: lw $v0, -0x6000($gp)
    v0 = v0 + s1;                                               // 0x005d12c8: addu $v0, $v0, $s1
    a0 = v0 + 0x460;                                            // 0x005d12cc: addiu $a0, $v0, 0x460
    func_007d6da0();  // 7d6da0                                 // 0x005d12d0: jal 0x7d6da0
    a1 = v0 + 0x3a0;                                            // 0x005d12d4: addiu $a1, $v0, 0x3a0
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d12d8: lw $a0, -0x6000($gp)
    v1 = s3 + 1;                                                // 0x005d12dc: addiu $v1, $s3, 1
    a1 = s2 << 2;                                               // 0x005d12e0: sll $a1, $s2, 2
    s3 = v1 & 0xffff;                                           // 0x005d12e4: andi $s3, $v1, 0xffff
    v1 = a0 + a1;                                               // 0x005d12e8: addu $v1, $a0, $a1
    *(uint32_t*)((v1) + 0x530) = v0;                            // 0x005d12ec: sw $v0, 0x530($v1)
label_0x5d12f0:
    s0 = s0 + 1;                                                // 0x005d12f0: addiu $s0, $s0, 1
label_0x5d12f4:
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005d12f4: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5d1244;                           // 0x005d12f8: bnez $v0, 0x5d1244
    v1 = s0 << 4;                                               // 0x005d12fc: sll $v1, $s0, 4
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1300: lw $v0, -0x6000($gp)
    a2 = 0;                                                     // 0x005d1304: move $a2, $zero
    *(uint32_t*)((v0) + 0x210) = 0;                             // 0x005d1308: sw $zero, 0x210($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d130c: lw $v0, -0x6000($gp)
    *(uint32_t*)((v0) + 0x214) = 0;                             // 0x005d1310: sw $zero, 0x214($v0)
    a1 = -1;                                                    // 0x005d1314: addiu $a1, $zero, -1
label_0x5d1318:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1318: lw $v1, -0x6000($gp)
    a0 = a2 << 2;                                               // 0x005d131c: sll $a0, $a2, 2
    a2 = a2 + 1;                                                // 0x005d1320: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x005d1324: slti $v0, $a2, 0x10
    v1 = v1 + a0;                                               // 0x005d1328: addu $v1, $v1, $a0
    if (v0 != 0) goto label_0x5d1318;                           // 0x005d132c: bnez $v0, 0x5d1318
    *(uint32_t*)((v1) + 0x1d0) = a1;                            // 0x005d1330: sw $a1, 0x1d0($v1)
    a1 = 0;                                                     // 0x005d1334: move $a1, $zero
    a0 = 1;                                                     // 0x005d1338: addiu $a0, $zero, 1
label_0x5d133c:
    at = 0x39 << 16;                                            // 0x005d133c: lui $at, 0x39
    v0 = a0 << a1;                                              // 0x005d1340: sllv $v0, $a0, $a1
    v1 = g_0038ae28;  // Global at 0x0038ae28                   // 0x005d1344: lhu $v1, -0x51d8($at)
    v0 = v1 & v0;                                               // 0x005d1348: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d1374;                           // 0x005d134c: beqz $v0, 0x5d1374
    /* nop */                                                   // 0x005d1350: nop 
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1354: lw $v0, -0x6000($gp)
    v1 = a1 << 2;                                               // 0x005d1358: sll $v1, $a1, 2
    v0 = v0 + v1;                                               // 0x005d135c: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x1d0) = a0;                            // 0x005d1360: sw $a0, 0x1d0($v0)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1364: lw $v1, -0x6000($gp)
    v0 = *(int32_t*)((v1) + 0x210);                             // 0x005d1368: lw $v0, 0x210($v1)
    v0 = v0 + 1;                                                // 0x005d136c: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x210) = v0;                            // 0x005d1370: sw $v0, 0x210($v1)
label_0x5d1374:
    a1 = a1 + 1;                                                // 0x005d1374: addiu $a1, $a1, 1
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x005d1378: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x5d133c;                           // 0x005d137c: bnez $v0, 0x5d133c
    /* nop */                                                   // 0x005d1380: nop 
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1384: lw $v1, -0x6000($gp)
    at = 0x31 << 16;                                            // 0x005d1388: lui $at, 0x31
    v0 = 6;                                                     // 0x005d138c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0x520) = s3;                             // 0x005d1390: sb $s3, 0x520($v1)
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005d1394: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5d13b8;                          // 0x005d1398: bne $v1, $v0, 0x5d13b8
    a0 = 0;                                                     // 0x005d139c: move $a0, $zero
    a0 = 0;                                                     // 0x005d13a0: move $a0, $zero
    a1 = 0xa;                                                   // 0x005d13a4: addiu $a1, $zero, 0xa
    func_001b9800();  // 1b9800                                 // 0x005d13a8: jal 0x1b9800
    a2 = 0;                                                     // 0x005d13ac: move $a2, $zero
    goto label_0x5d13c8;                                        // 0x005d13b0: b 0x5d13c8
    a2 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d13b4: lw $a2, -0x6000($gp)
label_0x5d13b8:
    a1 = 9;                                                     // 0x005d13b8: addiu $a1, $zero, 9
    func_001b9800();  // 1b9800                                 // 0x005d13bc: jal 0x1b9800
    a2 = 0;                                                     // 0x005d13c0: move $a2, $zero
    a2 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d13c4: lw $a2, -0x6000($gp)
label_0x5d13c8:
    a0 = 0x5d << 16;                                            // 0x005d13c8: lui $a0, 0x5d
    a1 = 3;                                                     // 0x005d13cc: addiu $a1, $zero, 3
    v1 = 0x1e;                                                  // 0x005d13d0: addiu $v1, $zero, 0x1e
    a0 = 0x005d1af0;  // a0 + 0x1af0                            // 0x005d13d4: addiu $a0, $a0, 0x1af0
    v0 = *(uint8_t*)(a2);                                       // 0x005d13d8: lbu $v0, 0($a2)
    v0 = v0 + 1;                                                // 0x005d13dc: addiu $v0, $v0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x005d13e0: sb $v0, 0($a2)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d13e4: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 0x524) = a1;                             // 0x005d13e8: sb $a1, 0x524($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d13ec: lw $v0, -0x6000($gp)
    *(uint16_t*)((v0) + 0x31e) = v1;                            // 0x005d13f0: sh $v1, 0x31e($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d13f4: lw $v0, -0x6000($gp)
    func_001af280();  // 1af280                                 // 0x005d13f8: jal 0x1af280
    *(uint32_t*)((v0) + 0x528) = 0;                             // 0x005d13fc: sw $zero, 0x528($v0)
    goto label_0x5d1ac4;                                        // 0x005d1400: b 0x5d1ac4
    /* nop */                                                   // 0x005d1404: nop 
label_0x5d1408:
    v0 = *(int16_t*)((a3) + 0x31e);                             // 0x005d1408: lh $v0, 0x31e($a3)
    if (v0 <= 0) goto label_0x5d141c;                           // 0x005d140c: blez $v0, 0x5d141c
    v1 = a3 + 0x31e;                                            // 0x005d1410: addiu $v1, $a3, 0x31e
    v0 = v0 + -1;                                               // 0x005d1414: addiu $v0, $v0, -1
    *(uint16_t*)(v1) = v0;                                      // 0x005d1418: sh $v0, 0($v1)
label_0x5d141c:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d141c: lw $v1, -0x6000($gp)
    v0 = *(uint16_t*)((v1) + 8);                                // 0x005d1420: lhu $v0, 8($v1)
    if (v0 != 0) goto label_0x5d1438;                           // 0x005d1424: bnez $v0, 0x5d1438
    /* nop */                                                   // 0x005d1428: nop 
    v0 = *(uint16_t*)((v1) + 0xa);                              // 0x005d142c: lhu $v0, 0xa($v1)
    if (v0 == 0) goto label_0x5d1608;                           // 0x005d1430: beqz $v0, 0x5d1608
    /* nop */                                                   // 0x005d1434: nop 
label_0x5d1438:
    *(uint32_t*)((v1) + 0x528) = 0;                             // 0x005d1438: sw $zero, 0x528($v1)
    v0 = 0x20;                                                  // 0x005d143c: addiu $v0, $zero, 0x20
    a2 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1440: lw $a2, -0x6000($gp)
    v1 = *(uint16_t*)((a2) + 8);                                // 0x005d1444: lhu $v1, 8($a2)
    if (v1 != v0) goto label_0x5d1700;                          // 0x005d1448: bne $v1, $v0, 0x5d1700
    /* nop */                                                   // 0x005d144c: nop 
    v0 = *(uint8_t*)((a2) + 1);                                 // 0x005d1450: lbu $v0, 1($a2)
    if (v0 != 0) goto label_0x5d146c;                           // 0x005d1454: bnez $v0, 0x5d146c
    /* nop */                                                   // 0x005d1458: nop 
    a1 = *(int8_t*)((a2) + 0x524);                              // 0x005d145c: lb $a1, 0x524($a2)
    a0 = 3;                                                     // 0x005d1460: addiu $a0, $zero, 3
    if (a1 != a0) goto label_0x5d1558;                          // 0x005d1464: bne $a1, $a0, 0x5d1558
    /* nop */                                                   // 0x005d1468: nop 
label_0x5d146c:
    v0 = *(int16_t*)((a2) + 0x31e);                             // 0x005d146c: lh $v0, 0x31e($a2)
    if (v0 > 0) goto label_0x5d1700;                            // 0x005d1470: bgtz $v0, 0x5d1700
    a0 = 3;                                                     // 0x005d1474: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x005d1478: jal 0x1b8000
    /* nop */                                                   // 0x005d147c: nop 
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1480: lw $a1, -0x6000($gp)
    v0 = *(int32_t*)((a1) + 0x210);                             // 0x005d1484: lw $v0, 0x210($a1)
    if (v0 != 0) goto label_0x5d1498;                           // 0x005d1488: bnez $v0, 0x5d1498
    v0 = 3;                                                     // 0x005d148c: addiu $v0, $zero, 3
    goto label_0x5d14e4;                                        // 0x005d1490: b 0x5d14e4
    *(uint8_t*)(a1) = v0;                                       // 0x005d1494: sb $v0, 0($a1)
label_0x5d1498:
    v0 = *(uint8_t*)(a1);                                       // 0x005d1498: lbu $v0, 0($a1)
    a0 = 0;                                                     // 0x005d149c: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005d14a0: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005d14a4: sb $v0, 0($a1)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d14a8: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005d14ac: sb $zero, 1($v0)
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d14b0: lw $a1, -0x6000($gp)
    goto label_0x5d14d8;                                        // 0x005d14b4: b 0x5d14d8
    v1 = -1;                                                    // 0x005d14b8: addiu $v1, $zero, -1
label_0x5d14bc:
    v0 = a1 + v0;                                               // 0x005d14bc: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x1d0);                             // 0x005d14c0: lw $v0, 0x1d0($v0)
    if (v0 == v1) goto label_0x5d14d4;                          // 0x005d14c4: beq $v0, $v1, 0x5d14d4
    /* nop */                                                   // 0x005d14c8: nop 
    goto label_0x5d14e4;                                        // 0x005d14cc: b 0x5d14e4
    *(uint32_t*)((a1) + 0x214) = a0;                            // 0x005d14d0: sw $a0, 0x214($a1)
label_0x5d14d4:
    a0 = a0 + 1;                                                // 0x005d14d4: addiu $a0, $a0, 1
label_0x5d14d8:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x005d14d8: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x5d14bc;                           // 0x005d14dc: bnez $v0, 0x5d14bc
    v0 = a0 << 2;                                               // 0x005d14e0: sll $v0, $a0, 2
label_0x5d14e4:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d14e4: lw $v0, -0x6000($gp)
    a2 = 0xa;                                                   // 0x005d14e8: addiu $a2, $zero, 0xa
    a0 = 0;                                                     // 0x005d14ec: move $a0, $zero
    a1 = 0;                                                     // 0x005d14f0: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005d14f4: jal 0x1addd0
    *(uint32_t*)((v0) + 0x318) = a2;                            // 0x005d14f8: sw $a2, 0x318($v0)
    s0 = 0;                                                     // 0x005d14fc: move $s0, $zero
label_0x5d1500:
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1500: lw $a0, -0x6000($gp)
    v0 = 1;                                                     // 0x005d1504: addiu $v0, $zero, 1
    v0 = v0 << s0;                                              // 0x005d1508: sllv $v0, $v0, $s0
    v1 = *(uint8_t*)((a0) + 0x525);                             // 0x005d150c: lbu $v1, 0x525($a0)
    v0 = v1 & v0;                                               // 0x005d1510: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d1540;                           // 0x005d1514: beqz $v0, 0x5d1540
    v1 = a0 + s0;                                               // 0x005d1518: addu $v1, $a0, $s0
    v0 = 0x48 << 16;                                            // 0x005d151c: lui $v0, 0x48
    a0 = *(int8_t*)((v1) + 0x521);                              // 0x005d1520: lb $a0, 0x521($v1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d1524: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x005d1528: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d152c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d1530: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d1534: addu $v0, $v0, $v1
    func_007d6e40();  // 7d6e40                                 // 0x005d1538: jal 0x7d6e40
    a0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x005d153c: lbu $a0, 0xbb0($v0)
label_0x5d1540:
    s0 = s0 + 1;                                                // 0x005d1540: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005d1544: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5d1500;                           // 0x005d1548: bnez $v0, 0x5d1500
    /* nop */                                                   // 0x005d154c: nop 
    goto label_0x5d1ac4;                                        // 0x005d1550: b 0x5d1ac4
    /* nop */                                                   // 0x005d1554: nop 
label_0x5d1558:
    v1 = *(uint8_t*)((a2) + 0x525);                             // 0x005d1558: lbu $v1, 0x525($a2)
    v0 = 1;                                                     // 0x005d155c: addiu $v0, $zero, 1
    v0 = v0 << a1;                                              // 0x005d1560: sllv $v0, $v0, $a1
    v0 = v1 & v0;                                               // 0x005d1564: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d15a8;                           // 0x005d1568: beqz $v0, 0x5d15a8
    v0 = a1 << 2;                                               // 0x005d156c: sll $v0, $a1, 2
    func_001b8000();  // 1b8000                                 // 0x005d1570: jal 0x1b8000
    a0 = 6;                                                     // 0x005d1574: addiu $a0, $zero, 6
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1578: lw $a1, -0x6000($gp)
    v1 = 1;                                                     // 0x005d157c: addiu $v1, $zero, 1
    a0 = *(int8_t*)((a1) + 0x524);                              // 0x005d1580: lb $a0, 0x524($a1)
    v0 = *(uint8_t*)((a1) + 0x525);                             // 0x005d1584: lbu $v0, 0x525($a1)
    v1 = v1 << a0;                                              // 0x005d1588: sllv $v1, $v1, $a0
    v1 = ~(v1 | 0);                                             // 0x005d158c: nor $v1, $v1, $zero
    v1 = v1 & 0xff;                                             // 0x005d1590: andi $v1, $v1, 0xff
    v0 = v0 & v1;                                               // 0x005d1594: and $v0, $v0, $v1
    func_005d33d0();  // 5d33d0                                 // 0x005d1598: jal 0x5d33d0
    *(uint8_t*)((a1) + 0x525) = v0;                             // 0x005d159c: sb $v0, 0x525($a1)
    goto label_0x5d1704;                                        // 0x005d15a0: b 0x5d1704
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d15a4: lw $v1, -0x6000($gp)
label_0x5d15a8:
    v0 = v0 + a2;                                               // 0x005d15a8: addu $v0, $v0, $a2
    v0 = *(int32_t*)((v0) + 0x530);                             // 0x005d15ac: lw $v0, 0x530($v0)
    if (v0 != 0) goto label_0x5d1700;                           // 0x005d15b0: bnez $v0, 0x5d1700
    /* nop */                                                   // 0x005d15b4: nop 
    v1 = *(int32_t*)((a2) + 0x52c);                             // 0x005d15b8: lw $v1, 0x52c($a2)
    if (v1 <= 0) goto label_0x5d1700;                           // 0x005d15bc: blez $v1, 0x5d1700
    /* nop */                                                   // 0x005d15c0: nop 
    v0 = *(int8_t*)((a2) + 0x526);                              // 0x005d15c4: lb $v0, 0x526($a2)
    at = (v0 < v1) ? 1 : 0;                                     // 0x005d15c8: slt $at, $v0, $v1
    if (at == 0) goto label_0x5d1700;                           // 0x005d15cc: beqz $at, 0x5d1700
    /* nop */                                                   // 0x005d15d0: nop 
    func_001b8000();  // 1b8000                                 // 0x005d15d4: jal 0x1b8000
    /* nop */                                                   // 0x005d15d8: nop 
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d15dc: lw $a1, -0x6000($gp)
    v1 = 1;                                                     // 0x005d15e0: addiu $v1, $zero, 1
    a0 = *(int8_t*)((a1) + 0x524);                              // 0x005d15e4: lb $a0, 0x524($a1)
    v0 = *(uint8_t*)((a1) + 0x525);                             // 0x005d15e8: lbu $v0, 0x525($a1)
    v1 = v1 << a0;                                              // 0x005d15ec: sllv $v1, $v1, $a0
    v1 = v1 & 0xff;                                             // 0x005d15f0: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x005d15f4: or $v0, $v0, $v1
    func_005d33d0();  // 5d33d0                                 // 0x005d15f8: jal 0x5d33d0
    *(uint8_t*)((a1) + 0x525) = v0;                             // 0x005d15fc: sb $v0, 0x525($a1)
    goto label_0x5d1700;                                        // 0x005d1600: b 0x5d1700
    /* nop */                                                   // 0x005d1604: nop 
label_0x5d1608:
    v0 = *(int32_t*)((v1) + 0x528);                             // 0x005d1608: lw $v0, 0x528($v1)
    v0 = v0 + 1;                                                // 0x005d160c: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x528) = v0;                            // 0x005d1610: sw $v0, 0x528($v1)
    v0 = (v0 < 0x4650) ? 1 : 0;                                 // 0x005d1614: slti $v0, $v0, 0x4650
    if (v0 != 0) goto label_0x5d1700;                           // 0x005d1618: bnez $v0, 0x5d1700
    a0 = 3;                                                     // 0x005d161c: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x005d1620: jal 0x1b8000
    /* nop */                                                   // 0x005d1624: nop 
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1628: lw $a1, -0x6000($gp)
    v0 = *(int32_t*)((a1) + 0x210);                             // 0x005d162c: lw $v0, 0x210($a1)
    if (v0 != 0) goto label_0x5d1640;                           // 0x005d1630: bnez $v0, 0x5d1640
    v0 = 3;                                                     // 0x005d1634: addiu $v0, $zero, 3
    goto label_0x5d168c;                                        // 0x005d1638: b 0x5d168c
    *(uint8_t*)(a1) = v0;                                       // 0x005d163c: sb $v0, 0($a1)
label_0x5d1640:
    v0 = *(uint8_t*)(a1);                                       // 0x005d1640: lbu $v0, 0($a1)
    a0 = 0;                                                     // 0x005d1644: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005d1648: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x005d164c: sb $v0, 0($a1)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1650: lw $v0, -0x6000($gp)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005d1654: sb $zero, 1($v0)
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1658: lw $a1, -0x6000($gp)
    goto label_0x5d1680;                                        // 0x005d165c: b 0x5d1680
    v1 = -1;                                                    // 0x005d1660: addiu $v1, $zero, -1
label_0x5d1664:
    v0 = a1 + v0;                                               // 0x005d1664: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x1d0);                             // 0x005d1668: lw $v0, 0x1d0($v0)
    if (v0 == v1) goto label_0x5d167c;                          // 0x005d166c: beq $v0, $v1, 0x5d167c
    /* nop */                                                   // 0x005d1670: nop 
    goto label_0x5d168c;                                        // 0x005d1674: b 0x5d168c
    *(uint32_t*)((a1) + 0x214) = a0;                            // 0x005d1678: sw $a0, 0x214($a1)
label_0x5d167c:
    a0 = a0 + 1;                                                // 0x005d167c: addiu $a0, $a0, 1
label_0x5d1680:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x005d1680: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x5d1664;                           // 0x005d1684: bnez $v0, 0x5d1664
    v0 = a0 << 2;                                               // 0x005d1688: sll $v0, $a0, 2
label_0x5d168c:
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d168c: lw $v0, -0x6000($gp)
    a2 = 0xa;                                                   // 0x005d1690: addiu $a2, $zero, 0xa
    a0 = 0;                                                     // 0x005d1694: move $a0, $zero
    a1 = 0;                                                     // 0x005d1698: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005d169c: jal 0x1addd0
    *(uint32_t*)((v0) + 0x318) = a2;                            // 0x005d16a0: sw $a2, 0x318($v0)
    s0 = 0;                                                     // 0x005d16a4: move $s0, $zero
label_0x5d16a8:
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d16a8: lw $a0, -0x6000($gp)
    v0 = 1;                                                     // 0x005d16ac: addiu $v0, $zero, 1
    v0 = v0 << s0;                                              // 0x005d16b0: sllv $v0, $v0, $s0
    v1 = *(uint8_t*)((a0) + 0x525);                             // 0x005d16b4: lbu $v1, 0x525($a0)
    v0 = v1 & v0;                                               // 0x005d16b8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d16e8;                           // 0x005d16bc: beqz $v0, 0x5d16e8
    v1 = a0 + s0;                                               // 0x005d16c0: addu $v1, $a0, $s0
    v0 = 0x48 << 16;                                            // 0x005d16c4: lui $v0, 0x48
    a0 = *(int8_t*)((v1) + 0x521);                              // 0x005d16c8: lb $a0, 0x521($v1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005d16cc: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x005d16d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d16d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d16d8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d16dc: addu $v0, $v0, $v1
    func_007d6e40();  // 7d6e40                                 // 0x005d16e0: jal 0x7d6e40
    a0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x005d16e4: lbu $a0, 0xbb0($v0)
label_0x5d16e8:
    s0 = s0 + 1;                                                // 0x005d16e8: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005d16ec: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5d16a8;                           // 0x005d16f0: bnez $v0, 0x5d16a8
    /* nop */                                                   // 0x005d16f4: nop 
    goto label_0x5d1ac4;                                        // 0x005d16f8: b 0x5d1ac4
    /* nop */                                                   // 0x005d16fc: nop 
label_0x5d1700:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1700: lw $v1, -0x6000($gp)
label_0x5d1704:
    v0 = 2;                                                     // 0x005d1704: addiu $v0, $zero, 2
    a0 = *(uint8_t*)((v1) + 1);                                 // 0x005d1708: lbu $a0, 1($v1)
    if (a0 == v0) goto label_0x5d186c;                          // 0x005d170c: beq $a0, $v0, 0x5d186c
    a1 = v1 + 1;                                                // 0x005d1710: addiu $a1, $v1, 1
    v0 = 1;                                                     // 0x005d1714: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5d1848;                          // 0x005d1718: beq $a0, $v0, 0x5d1848
    /* nop */                                                   // 0x005d171c: nop 
    if (a0 == 0) goto label_0x5d1730;                           // 0x005d1720: beqz $a0, 0x5d1730
    /* nop */                                                   // 0x005d1724: nop 
    goto label_0x5d1ac4;                                        // 0x005d1728: b 0x5d1ac4
    /* nop */                                                   // 0x005d172c: nop 
label_0x5d1730:
    v1 = *(uint16_t*)((v1) + 8);                                // 0x005d1730: lhu $v1, 8($v1)
    v0 = 0x200;                                                 // 0x005d1734: addiu $v0, $zero, 0x200
    if (v1 != v0) goto label_0x5d174c;                          // 0x005d1738: bne $v1, $v0, 0x5d174c
    v0 = a0 + 1;                                                // 0x005d173c: addiu $v0, $a0, 1
    a0 = 4;                                                     // 0x005d1740: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x005d1744: jal 0x1b8000
    *(uint8_t*)(a1) = v0;                                       // 0x005d1748: sb $v0, 0($a1)
label_0x5d174c:
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d174c: lw $a0, -0x6000($gp)
    v1 = *(uint16_t*)((a0) + 0xa);                              // 0x005d1750: lhu $v1, 0xa($a0)
    v0 = v1 & 2;                                                // 0x005d1754: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x5d17d0;                           // 0x005d1758: beqz $v0, 0x5d17d0
    v0 = v1 & 1;                                                // 0x005d175c: andi $v0, $v1, 1
    v1 = *(int8_t*)((a0) + 0x524);                              // 0x005d1760: lb $v1, 0x524($a0)
    v0 = 3;                                                     // 0x005d1764: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5d1790;                          // 0x005d1768: bne $v1, $v0, 0x5d1790
    /* nop */                                                   // 0x005d176c: nop 
    v0 = *(int8_t*)((a0) + 0x520);                              // 0x005d1770: lb $v0, 0x520($a0)
    if (v0 <= 0) goto label_0x5d1ac4;                           // 0x005d1774: blez $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d1778: nop 
    func_001b8000();  // 1b8000                                 // 0x005d177c: jal 0x1b8000
    a0 = 2;                                                     // 0x005d1780: addiu $a0, $zero, 2
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1784: lw $v0, -0x6000($gp)
    goto label_0x5d1ac4;                                        // 0x005d1788: b 0x5d1ac4
    *(uint8_t*)((v0) + 0x524) = 0;                              // 0x005d178c: sb $zero, 0x524($v0)
label_0x5d1790:
    func_001b8000();  // 1b8000                                 // 0x005d1790: jal 0x1b8000
    a0 = 2;                                                     // 0x005d1794: addiu $a0, $zero, 2
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1798: lw $a0, -0x6000($gp)
    v0 = *(int8_t*)((a0) + 0x524);                              // 0x005d179c: lb $v0, 0x524($a0)
    v0 = v0 + 1;                                                // 0x005d17a0: addiu $v0, $v0, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d17a4: dsll32 $v1, $v0, 0x18
    *(uint8_t*)((a0) + 0x524) = v0;                             // 0x005d17a8: sb $v0, 0x524($a0)
    v0 = *(int8_t*)((a0) + 0x520);                              // 0x005d17ac: lb $v0, 0x520($a0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d17b0: dsra32 $v1, $v1, 0x18
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005d17b4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d1ac4;                           // 0x005d17b8: bnez $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d17bc: nop 
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d17c0: lw $v0, -0x6000($gp)
    v1 = 3;                                                     // 0x005d17c4: addiu $v1, $zero, 3
    goto label_0x5d1ac4;                                        // 0x005d17c8: b 0x5d1ac4
    *(uint8_t*)((v0) + 0x524) = v1;                             // 0x005d17cc: sb $v1, 0x524($v0)
label_0x5d17d0:
    if (v0 == 0) goto label_0x5d1ac4;                           // 0x005d17d0: beqz $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d17d4: nop 
    v1 = *(int8_t*)((a0) + 0x524);                              // 0x005d17d8: lb $v1, 0x524($a0)
    v0 = 3;                                                     // 0x005d17dc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5d1810;                          // 0x005d17e0: bne $v1, $v0, 0x5d1810
    /* nop */                                                   // 0x005d17e4: nop 
    v0 = *(int8_t*)((a0) + 0x520);                              // 0x005d17e8: lb $v0, 0x520($a0)
    if (v0 <= 0) goto label_0x5d1ac4;                           // 0x005d17ec: blez $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d17f0: nop 
    func_001b8000();  // 1b8000                                 // 0x005d17f4: jal 0x1b8000
    a0 = 2;                                                     // 0x005d17f8: addiu $a0, $zero, 2
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d17fc: lw $v1, -0x6000($gp)
    v0 = *(int8_t*)((v1) + 0x520);                              // 0x005d1800: lb $v0, 0x520($v1)
    v0 = v0 + -1;                                               // 0x005d1804: addiu $v0, $v0, -1
    goto label_0x5d1ac4;                                        // 0x005d1808: b 0x5d1ac4
    *(uint8_t*)((v1) + 0x524) = v0;                             // 0x005d180c: sb $v0, 0x524($v1)
label_0x5d1810:
    func_001b8000();  // 1b8000                                 // 0x005d1810: jal 0x1b8000
    a0 = 2;                                                     // 0x005d1814: addiu $a0, $zero, 2
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1818: lw $v1, -0x6000($gp)
    v0 = *(int8_t*)((v1) + 0x524);                              // 0x005d181c: lb $v0, 0x524($v1)
    v0 = v0 + -1;                                               // 0x005d1820: addiu $v0, $v0, -1
    *(uint8_t*)((v1) + 0x524) = v0;                             // 0x005d1824: sb $v0, 0x524($v1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d1828: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d182c: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x5d1ac4;                           // 0x005d1830: bgez $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d1834: nop 
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1838: lw $v0, -0x6000($gp)
    v1 = 3;                                                     // 0x005d183c: addiu $v1, $zero, 3
    goto label_0x5d1ac4;                                        // 0x005d1840: b 0x5d1ac4
    *(uint8_t*)((v0) + 0x524) = v1;                             // 0x005d1844: sb $v1, 0x524($v0)
label_0x5d1848:
    v1 = *(uint16_t*)((v1) + 8);                                // 0x005d1848: lhu $v1, 8($v1)
    v0 = 0x200;                                                 // 0x005d184c: addiu $v0, $zero, 0x200
    if (v1 != v0) goto label_0x5d1ac4;                          // 0x005d1850: bne $v1, $v0, 0x5d1ac4
    v0 = a0 + 1;                                                // 0x005d1854: addiu $v0, $a0, 1
    a0 = 4;                                                     // 0x005d1858: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x005d185c: jal 0x1b8000
    *(uint8_t*)(a1) = v0;                                       // 0x005d1860: sb $v0, 0($a1)
    goto label_0x5d1ac4;                                        // 0x005d1864: b 0x5d1ac4
    /* nop */                                                   // 0x005d1868: nop 
label_0x5d186c:
    v1 = *(uint16_t*)((v1) + 8);                                // 0x005d186c: lhu $v1, 8($v1)
    v0 = 0x200;                                                 // 0x005d1870: addiu $v0, $zero, 0x200
    if (v1 != v0) goto label_0x5d1894;                          // 0x005d1874: bne $v1, $v0, 0x5d1894
    /* nop */                                                   // 0x005d1878: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005d187c: sb $zero, 0($a1)
    v1 = 3;                                                     // 0x005d1880: addiu $v1, $zero, 3
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1884: lw $v0, -0x6000($gp)
    a0 = 4;                                                     // 0x005d1888: addiu $a0, $zero, 4
    func_001b8000();  // 1b8000                                 // 0x005d188c: jal 0x1b8000
    *(uint8_t*)((v0) + 0x524) = v1;                             // 0x005d1890: sb $v1, 0x524($v0)
label_0x5d1894:
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1894: lw $a1, -0x6000($gp)
    v1 = *(uint16_t*)((a1) + 0xa);                              // 0x005d1898: lhu $v1, 0xa($a1)
    v0 = v1 & 2;                                                // 0x005d189c: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x5d18d8;                           // 0x005d18a0: beqz $v0, 0x5d18d8
    v0 = v1 & 1;                                                // 0x005d18a4: andi $v0, $v1, 1
    a0 = *(int32_t*)((a1) + 0xbc);                              // 0x005d18a8: lw $a0, 0xbc($a1)
    v0 = *(int32_t*)((a1) + 0xb8);                              // 0x005d18ac: lw $v0, 0xb8($a1)
    v1 = a0 + 8;                                                // 0x005d18b0: addiu $v1, $a0, 8
    at = (v1 < v0) ? 1 : 0;                                     // 0x005d18b4: slt $at, $v1, $v0
    if (at == 0) goto label_0x5d1ac4;                           // 0x005d18b8: beqz $at, 0x5d1ac4
    a2 = a1 + 0xbc;                                             // 0x005d18bc: addiu $a2, $a1, 0xbc
    v0 = a0 + 1;                                                // 0x005d18c0: addiu $v0, $a0, 1
    a0 = 2;                                                     // 0x005d18c4: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005d18c8: jal 0x1b8000
    *(uint32_t*)(a2) = v0;                                      // 0x005d18cc: sw $v0, 0($a2)
    goto label_0x5d1ac4;                                        // 0x005d18d0: b 0x5d1ac4
    /* nop */                                                   // 0x005d18d4: nop 
label_0x5d18d8:
    if (v0 == 0) goto label_0x5d1ac4;                           // 0x005d18d8: beqz $v0, 0x5d1ac4
    /* nop */                                                   // 0x005d18dc: nop 
    v0 = *(int32_t*)((a1) + 0xbc);                              // 0x005d18e0: lw $v0, 0xbc($a1)
    if (v0 <= 0) goto label_0x5d1ac4;                           // 0x005d18e4: blez $v0, 0x5d1ac4
    v1 = a1 + 0xbc;                                             // 0x005d18e8: addiu $v1, $a1, 0xbc
    v0 = v0 + -1;                                               // 0x005d18ec: addiu $v0, $v0, -1
    a0 = 2;                                                     // 0x005d18f0: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005d18f4: jal 0x1b8000
    *(uint32_t*)(v1) = v0;                                      // 0x005d18f8: sw $v0, 0($v1)
    goto label_0x5d1ac4;                                        // 0x005d18fc: b 0x5d1ac4
    /* nop */                                                   // 0x005d1900: nop 
label_0x5d1904:
    a1 = *(uint8_t*)((a3) + 1);                                 // 0x005d1904: lbu $a1, 1($a3)
    if (a1 == v0) goto label_0x5d19b0;                          // 0x005d1908: beq $a1, $v0, 0x5d19b0
    t0 = a3 + 1;                                                // 0x005d190c: addiu $t0, $a3, 1
    a0 = 1;                                                     // 0x005d1910: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5d1980;                          // 0x005d1914: beq $a1, $a0, 0x5d1980
    /* nop */                                                   // 0x005d1918: nop 
    if (a1 == 0) goto label_0x5d192c;                           // 0x005d191c: beqz $a1, 0x5d192c
    /* nop */                                                   // 0x005d1920: nop 
    goto label_0x5d1ac4;                                        // 0x005d1924: b 0x5d1ac4
    /* nop */                                                   // 0x005d1928: nop 
label_0x5d192c:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x005d192c: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x005d1930: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x5d1ac4;                            // 0x005d1934: bgtz $v0, 0x5d1ac4
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x005d1938: sw $v0, 0x318($a3)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d193c: lw $v1, -0x6000($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005d1940: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005d1944: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005d1948: sb $v0, 1($v1)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d194c: lw $v0, -0x6000($gp)
    v0 = *(int32_t*)((v0) + 0x210);                             // 0x005d1950: lw $v0, 0x210($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005d1954: slti $at, $v0, 2
    if (at != 0) goto label_0x5d1970;                           // 0x005d1958: bnez $at, 0x5d1970
    /* nop */                                                   // 0x005d195c: nop 
    func_001b8000();  // 1b8000                                 // 0x005d1960: jal 0x1b8000
    /* nop */                                                   // 0x005d1964: nop 
    goto label_0x5d1ac4;                                        // 0x005d1968: b 0x5d1ac4
    /* nop */                                                   // 0x005d196c: nop 
label_0x5d1970:
    func_001b8000();  // 1b8000                                 // 0x005d1970: jal 0x1b8000
    a0 = 0;                                                     // 0x005d1974: move $a0, $zero
    goto label_0x5d1ac4;                                        // 0x005d1978: b 0x5d1ac4
    /* nop */                                                   // 0x005d197c: nop 
label_0x5d1980:
    v1 = *(uint16_t*)((a3) + 8);                                // 0x005d1980: lhu $v1, 8($a3)
    v0 = 0x20;                                                  // 0x005d1984: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x5d1ac4;                          // 0x005d1988: bne $v1, $v0, 0x5d1ac4
    v0 = a1 + 1;                                                // 0x005d198c: addiu $v0, $a1, 1
    v1 = 0xa;                                                   // 0x005d1990: addiu $v1, $zero, 0xa
    *(uint8_t*)(t0) = v0;                                       // 0x005d1994: sb $v0, 0($t0)
    a0 = a2;                                                    // 0x005d1998: move $a0, $a2
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d199c: lw $v0, -0x6000($gp)
    func_001b8000();  // 1b8000                                 // 0x005d19a0: jal 0x1b8000
    *(uint32_t*)((v0) + 0x318) = v1;                            // 0x005d19a4: sw $v1, 0x318($v0)
    goto label_0x5d1ac4;                                        // 0x005d19a8: b 0x5d1ac4
    /* nop */                                                   // 0x005d19ac: nop 
label_0x5d19b0:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x005d19b0: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x005d19b4: addiu $v0, $v0, -1
    if (v0 > 0) goto label_0x5d1ac4;                            // 0x005d19b8: bgtz $v0, 0x5d1ac4
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x005d19bc: sw $v0, 0x318($a3)
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d19c0: lw $a1, -0x6000($gp)
    v1 = -1;                                                    // 0x005d19c4: addiu $v1, $zero, -1
    v0 = *(int32_t*)((a1) + 0x214);                             // 0x005d19c8: lw $v0, 0x214($a1)
    v0 = v0 << 2;                                               // 0x005d19cc: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005d19d0: addu $v0, $v0, $a1
    *(uint32_t*)((v0) + 0x1d0) = v1;                            // 0x005d19d4: sw $v1, 0x1d0($v0)
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d19d8: lw $a1, -0x6000($gp)
    goto label_0x5d1a00;                                        // 0x005d19dc: b 0x5d1a00
    a0 = 0;                                                     // 0x005d19e0: move $a0, $zero
label_0x5d19e4:
    v0 = a1 + v0;                                               // 0x005d19e4: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x1d0);                             // 0x005d19e8: lw $v0, 0x1d0($v0)
    if (v0 == v1) goto label_0x5d19fc;                          // 0x005d19ec: beq $v0, $v1, 0x5d19fc
    /* nop */                                                   // 0x005d19f0: nop 
    goto label_0x5d1a0c;                                        // 0x005d19f4: b 0x5d1a0c
    *(uint32_t*)((a1) + 0x214) = a0;                            // 0x005d19f8: sw $a0, 0x214($a1)
label_0x5d19fc:
    a0 = a0 + 1;                                                // 0x005d19fc: addiu $a0, $a0, 1
label_0x5d1a00:
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x005d1a00: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x5d19e4;                           // 0x005d1a04: bnez $v0, 0x5d19e4
    v0 = a0 << 2;                                               // 0x005d1a08: sll $v0, $a0, 2
label_0x5d1a0c:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a0c: lw $v1, -0x6000($gp)
    v0 = *(int32_t*)((v1) + 0x210);                             // 0x005d1a10: lw $v0, 0x210($v1)
    v0 = v0 + -1;                                               // 0x005d1a14: addiu $v0, $v0, -1
    *(uint32_t*)((v1) + 0x210) = v0;                            // 0x005d1a18: sw $v0, 0x210($v1)
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a1c: lw $a0, -0x6000($gp)
    v0 = *(int32_t*)((a0) + 0x210);                             // 0x005d1a20: lw $v0, 0x210($a0)
    if (v0 != 0) goto label_0x5d1a48;                           // 0x005d1a24: bnez $v0, 0x5d1a48
    v0 = 3;                                                     // 0x005d1a28: addiu $v0, $zero, 3
    v1 = 0xa;                                                   // 0x005d1a2c: addiu $v1, $zero, 0xa
    *(uint8_t*)(a0) = v0;                                       // 0x005d1a30: sb $v0, 0($a0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a34: lw $v0, -0x6000($gp)
    func_001adbe0();  // 1adbe0                                 // 0x005d1a38: jal 0x1adbe0
    *(uint32_t*)((v0) + 0x318) = v1;                            // 0x005d1a3c: sw $v1, 0x318($v0)
    goto label_0x5d1ac4;                                        // 0x005d1a40: b 0x5d1ac4
    /* nop */                                                   // 0x005d1a44: nop 
label_0x5d1a48:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005d1a48: sb $zero, 1($a0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a4c: lw $v0, -0x6000($gp)
    goto label_0x5d1ac4;                                        // 0x005d1a50: b 0x5d1ac4
    *(uint32_t*)((v0) + 0x318) = 0;                             // 0x005d1a54: sw $zero, 0x318($v0)
label_0x5d1a58:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x005d1a58: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x005d1a5c: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x5d1ac4;                           // 0x005d1a60: bnez $v0, 0x5d1ac4
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x005d1a64: sw $v0, 0x318($a3)
    a0 = 0x5d << 16;                                            // 0x005d1a68: lui $a0, 0x5d
    func_001af2f0();  // 1af2f0                                 // 0x005d1a6c: jal 0x1af2f0
    a0 = 0x005d1af0;  // a0 + 0x1af0                            // 0x005d1a70: addiu $a0, $a0, 0x1af0
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a74: lw $v0, -0x6000($gp)
    v1 = 0xa;                                                   // 0x005d1a78: addiu $v1, $zero, 0xa
    *(uint32_t*)((v0) + 0x318) = v1;                            // 0x005d1a7c: sw $v1, 0x318($v0)
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d1a80: lw $v1, -0x6000($gp)
    v0 = *(uint8_t*)(v1);                                       // 0x005d1a84: lbu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x005d1a88: addiu $v0, $v0, 1
    func_001adbe0();  // 1adbe0                                 // 0x005d1a8c: jal 0x1adbe0
    *(uint8_t*)(v1) = v0;                                       // 0x005d1a90: sb $v0, 0($v1)
    goto label_0x5d1ac4;                                        // 0x005d1a94: b 0x5d1ac4
    /* nop */                                                   // 0x005d1a98: nop 
label_0x5d1a9c:
    v0 = *(int32_t*)((a3) + 0x318);                             // 0x005d1a9c: lw $v0, 0x318($a3)
    v0 = v0 + -1;                                               // 0x005d1aa0: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x5d1ac4;                           // 0x005d1aa4: bnez $v0, 0x5d1ac4
    *(uint32_t*)((a3) + 0x318) = v0;                            // 0x005d1aa8: sw $v0, 0x318($a3)
    a0 = 0x2600;                                                // 0x005d1aac: addiu $a0, $zero, 0x2600
    func_001d3ae0();  // 1d3ae0                                 // 0x005d1ab0: jal 0x1d3ae0
    a1 = 5;                                                     // 0x005d1ab4: addiu $a1, $zero, 5
    g_0024b0f0 = 0;  // Global at 0x0024b0f0 (gp-0x6000)        // 0x005d1ab8: sw $zero, -0x6000($gp)
    goto label_0x5d1ac8;                                        // 0x005d1abc: b 0x5d1ac8
    v0 = 1;                                                     // 0x005d1ac0: addiu $v0, $zero, 1
label_0x5d1ac4:
    v0 = 0;                                                     // 0x005d1ac4: move $v0, $zero
label_0x5d1ac8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005d1ac8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005d1acc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005d1ad0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d1ad4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d1ad8: lq $s0, 0($sp)
    return;                                                     // 0x005d1adc: jr $ra
    sp = sp + 0x50;                                             // 0x005d1ae0: addiu $sp, $sp, 0x50
}