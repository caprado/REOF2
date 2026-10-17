void func_006d0e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d0e80: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006d0e84: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d0e88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d0e8c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006d0e90: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6d10e0;                          // 0x006d0e94: beq $a2, $v1, 0x6d10e0
    s0 = a0;                                                    // 0x006d0e98: move $s0, $a0
    a1 = 1;                                                     // 0x006d0e9c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6d10bc;                          // 0x006d0ea0: beq $a2, $a1, 0x6d10bc
    /* nop */                                                   // 0x006d0ea4: nop 
    if (a2 == 0) goto label_0x6d0fc0;                           // 0x006d0ea8: beqz $a2, 0x6d0fc0
    v1 = 0xff;                                                  // 0x006d0eac: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6d0ec0;                          // 0x006d0eb0: beq $a2, $v1, 0x6d0ec0
    /* nop */                                                   // 0x006d0eb4: nop 
    goto label_0x6d110c;                                        // 0x006d0eb8: b 0x6d110c
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006d0ebc: lbu $a0, 0xb($s0)
label_0x6d0ec0:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006d0ec0: sb $a1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d0ec4: lui $v0, 0x4120
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006d0ec8: lbu $a1, 9($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d0ecc: mtc1 $v0, $f13
    v1 = 0x0024a2c8;  // gp-0x6e28                              // 0x006d0ed0: addiu $v1, $gp, -0x6e28
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d0ed4: mtc1 $zero, $f12
    v0 = v1 + a1;                                               // 0x006d0ed8: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d0edc: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d0ee0: jal 0x6d4870
    a2 = 0;                                                     // 0x006d0ee4: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d0ee8: jal 0x55ef80
    a0 = s0;                                                    // 0x006d0eec: move $a0, $s0
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d0ef0: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d0ef4: move $a0, $s0
    a2 = 0x1554;                                                // 0x006d0ef8: addiu $a2, $zero, 0x1554
    func_00613cf0();  // 613cf0                                 // 0x006d0efc: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d0f00: addiu $a1, $v0, 0x38
    if (v0 != 0) goto label_0x6d0f24;                           // 0x006d0f04: bnez $v0, 0x6d0f24
    a0 = 1;                                                     // 0x006d0f08: addiu $a0, $zero, 1
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d0f0c: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d0f10: move $a0, $s0
    a2 = 0xb6;                                                  // 0x006d0f14: addiu $a2, $zero, 0xb6
    func_006d1360();  // 6d1360                                 // 0x006d0f18: jal 0x6d1360
    a1 = v0 + 0x38;                                             // 0x006d0f1c: addiu $a1, $v0, 0x38
    a0 = 1;                                                     // 0x006d0f20: addiu $a0, $zero, 1
label_0x6d0f24:
    v1 = 0x0024a2d0;  // gp-0x6e20                              // 0x006d0f24: addiu $v1, $gp, -0x6e20
    *(uint8_t*)((s0) + 0xc9c) = a0;                             // 0x006d0f28: sb $a0, 0xc9c($s0)
    *(uint8_t*)((s0) + 0xc9d) = a0;                             // 0x006d0f2c: sb $a0, 0xc9d($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006d0f30: lbu $a0, 9($s0)
    a0 = a0 << 1;                                               // 0x006d0f34: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d0f38: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d0f3c: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x6d0f54;                            // 0x006d0f40: bltz $v1, 0x6d0f54
    a0 = (unsigned)v1 >> 1;                                     // 0x006d0f44: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d0f48: mtc1 $v1, $f0
    goto label_0x6d0f6c;                                        // 0x006d0f4c: b 0x6d0f6c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d0f50: cvt.s.w $f0, $f0
label_0x6d0f54:
    v1 = v1 & 1;                                                // 0x006d0f54: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d0f58: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d0f5c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d0f60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d0f64: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d0f68: add.s $f0, $f0, $f0
label_0x6d0f6c:
    *(float*)((s0) + 0xc94) = FPU_F0;  // Store float           // 0x006d0f6c: swc1 $f0, 0xc94($s0)
    v1 = 0x0024a2d1;  // gp-0x6e1f                              // 0x006d0f70: addiu $v1, $gp, -0x6e1f
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006d0f74: lbu $a0, 9($s0)
    a0 = a0 << 1;                                               // 0x006d0f78: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d0f7c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d0f80: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x6d0f98;                            // 0x006d0f84: bltz $v1, 0x6d0f98
    a0 = (unsigned)v1 >> 1;                                     // 0x006d0f88: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d0f8c: mtc1 $v1, $f0
    goto label_0x6d0fb0;                                        // 0x006d0f90: b 0x6d0fb0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d0f94: cvt.s.w $f0, $f0
label_0x6d0f98:
    v1 = v1 & 1;                                                // 0x006d0f98: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d0f9c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d0fa0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d0fa4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d0fa8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d0fac: add.s $f0, $f0, $f0
label_0x6d0fb0:
    *(float*)((s0) + 0xc84) = FPU_F0;  // Store float           // 0x006d0fb0: swc1 $f0, 0xc84($s0)
    v1 = 0x3c;                                                  // 0x006d0fb4: addiu $v1, $zero, 0x3c
    goto label_0x6d1108;                                        // 0x006d0fb8: b 0x6d1108
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d0fbc: sb $v1, 0xc54($s0)
label_0x6d0fc0:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006d0fc0: sb $a1, 0xa($s0)
    a2 = 0x1554;                                                // 0x006d0fc4: addiu $a2, $zero, 0x1554
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d0fc8: lw $v0, -0x5e8c($gp)
    func_00613cf0();  // 613cf0                                 // 0x006d0fcc: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d0fd0: addiu $a1, $v0, 0x38
    if (v0 != 0) goto label_0x6d0ff4;                           // 0x006d0fd4: bnez $v0, 0x6d0ff4
    v1 = 1;                                                     // 0x006d0fd8: addiu $v1, $zero, 1
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d0fdc: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d0fe0: move $a0, $s0
    a2 = 0xb6;                                                  // 0x006d0fe4: addiu $a2, $zero, 0xb6
    func_006d1360();  // 6d1360                                 // 0x006d0fe8: jal 0x6d1360
    a1 = v0 + 0x38;                                             // 0x006d0fec: addiu $a1, $v0, 0x38
    v1 = 1;                                                     // 0x006d0ff0: addiu $v1, $zero, 1
label_0x6d0ff4:
    v0 = 0x0024a2d0;  // gp-0x6e20                              // 0x006d0ff4: addiu $v0, $gp, -0x6e20
    *(uint8_t*)((s0) + 0xc9c) = v1;                             // 0x006d0ff8: sb $v1, 0xc9c($s0)
    *(uint8_t*)((s0) + 0xc9d) = v1;                             // 0x006d0ffc: sb $v1, 0xc9d($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d1000: lbu $v1, 9($s0)
    v1 = v1 << 1;                                               // 0x006d1004: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d1008: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d100c: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x6d1024;                            // 0x006d1010: bltz $v0, 0x6d1024
    v1 = (unsigned)v0 >> 1;                                     // 0x006d1014: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1018: mtc1 $v0, $f0
    goto label_0x6d103c;                                        // 0x006d101c: b 0x6d103c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1020: cvt.s.w $f0, $f0
label_0x6d1024:
    v0 = v0 & 1;                                                // 0x006d1024: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006d1028: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d102c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d1030: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1034: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d1038: add.s $f0, $f0, $f0
label_0x6d103c:
    *(float*)((s0) + 0xc94) = FPU_F0;  // Store float           // 0x006d103c: swc1 $f0, 0xc94($s0)
    v0 = 0x0024a2d1;  // gp-0x6e1f                              // 0x006d1040: addiu $v0, $gp, -0x6e1f
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d1044: lbu $v1, 9($s0)
    v1 = v1 << 1;                                               // 0x006d1048: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d104c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d1050: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x6d1068;                            // 0x006d1054: bltz $v0, 0x6d1068
    v1 = (unsigned)v0 >> 1;                                     // 0x006d1058: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d105c: mtc1 $v0, $f0
    goto label_0x6d1080;                                        // 0x006d1060: b 0x6d1080
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1064: cvt.s.w $f0, $f0
label_0x6d1068:
    v0 = v0 & 1;                                                // 0x006d1068: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006d106c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d1070: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d1074: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1078: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d107c: add.s $f0, $f0, $f0
label_0x6d1080:
    *(float*)((s0) + 0xc84) = FPU_F0;  // Store float           // 0x006d1080: swc1 $f0, 0xc84($s0)
    v0 = 0x4120 << 16;                                          // 0x006d1084: lui $v0, 0x4120
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006d1088: lbu $a1, 9($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d108c: mtc1 $v0, $f13
    v1 = 0x0024a2c8;  // gp-0x6e28                              // 0x006d1090: addiu $v1, $gp, -0x6e28
    a0 = s0;                                                    // 0x006d1094: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d1098: mtc1 $zero, $f12
    v0 = v1 + a1;                                               // 0x006d109c: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d10a0: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d10a4: jal 0x6d4870
    a2 = 0;                                                     // 0x006d10a8: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x006d10ac: jal 0x55ef80
    a0 = s0;                                                    // 0x006d10b0: move $a0, $s0
    goto label_0x6d1108;                                        // 0x006d10b4: b 0x6d1108
    /* nop */                                                   // 0x006d10b8: nop 
label_0x6d10bc:
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d10bc: lw $v0, -0x5e8c($gp)
    a2 = 0x1554;                                                // 0x006d10c0: addiu $a2, $zero, 0x1554
    func_00613cf0();  // 613cf0                                 // 0x006d10c4: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d10c8: addiu $a1, $v0, 0x38
    if (v0 != 0) goto label_0x6d10e0;                           // 0x006d10cc: bnez $v0, 0x6d10e0
    v1 = 2;                                                     // 0x006d10d0: addiu $v1, $zero, 2
    v0 = -1;                                                    // 0x006d10d4: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d10d8: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006d10dc: sh $v0, 0xc($s0)
label_0x6d10e0:
    v0 = 0x3f80 << 16;                                          // 0x006d10e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d10e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d10e8: jal 0x55eb00
    a0 = s0;                                                    // 0x006d10ec: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d10f0: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d10f4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d1108;                           // 0x006d10f8: beqz $v1, 0x6d1108
    a0 = s0;                                                    // 0x006d10fc: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d1100: jal 0x6d4980
    /* nop */                                                   // 0x006d1104: nop 
label_0x6d1108:
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x006d1108: lbu $a0, 0xb($s0)
label_0x6d110c:
    v1 = 1;                                                     // 0x006d110c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6d11cc;                          // 0x006d1110: beq $a0, $v1, 0x6d11cc
    /* nop */                                                   // 0x006d1114: nop 
    if (a0 == 0) goto label_0x6d1128;                           // 0x006d1118: beqz $a0, 0x6d1128
    /* nop */                                                   // 0x006d111c: nop 
    goto label_0x6d122c;                                        // 0x006d1120: b 0x6d122c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1124: ld $ra, 0x10($sp)
label_0x6d1128:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006d1128: lbu $a0, 9($s0)
    v1 = 0x0024a2b0;  // gp-0x6e40                              // 0x006d112c: addiu $v1, $gp, -0x6e40
    v1 = v1 + a0;                                               // 0x006d1130: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006d1134: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x6d114c;                            // 0x006d1138: bltz $v1, 0x6d114c
    a0 = (unsigned)v1 >> 1;                                     // 0x006d113c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d1140: mtc1 $v1, $f0
    goto label_0x6d1164;                                        // 0x006d1144: b 0x6d1164
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d1148: cvt.s.w $f1, $f0
label_0x6d114c:
    v1 = v1 & 1;                                                // 0x006d114c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d1150: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d1154: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d1158: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d115c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x006d1160: add.s $f1, $f1, $f1
label_0x6d1164:
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d1164: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006d1168: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6d1228;                          // 0x006d116c: bc1t 0x6d1228
    /* nop */                                                   // 0x006d1170: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1174: lw $v0, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d1178: move $a0, $s0
    a2 = 0x1554;                                                // 0x006d117c: addiu $a2, $zero, 0x1554
    func_00613cf0();  // 613cf0                                 // 0x006d1180: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006d1184: addiu $a1, $v0, 0x38
    if (v0 != 0) goto label_0x6d11c4;                           // 0x006d1188: bnez $v0, 0x6d11c4
    v1 = 0x63;                                                  // 0x006d118c: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x006d1190: addiu $v1, $zero, 1
    v0 = 0x0024a2c0;  // gp-0x6e30                              // 0x006d1194: addiu $v0, $gp, -0x6e30
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d1198: sb $v1, 0xb($s0)
    a0 = s0;                                                    // 0x006d119c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d11a0: lbu $v1, 9($s0)
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d11a4: lw $a1, -0x5e8c($gp)
    v1 = v1 << 1;                                               // 0x006d11a8: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d11ac: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006d11b0: lh $a2, 0($v0)
    func_006d1360();  // 6d1360                                 // 0x006d11b4: jal 0x6d1360
    a1 = a1 + 0x38;                                             // 0x006d11b8: addiu $a1, $a1, 0x38
    goto label_0x6d1228;                                        // 0x006d11bc: b 0x6d1228
    /* nop */                                                   // 0x006d11c0: nop 
label_0x6d11c4:
    goto label_0x6d1228;                                        // 0x006d11c4: b 0x6d1228
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d11c8: sb $v1, 0xb($s0)
label_0x6d11cc:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d11cc: lbu $v1, 9($s0)
    v0 = 0x0024a2b8;  // gp-0x6e38                              // 0x006d11d0: addiu $v0, $gp, -0x6e38
    a1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d11d4: lw $a1, -0x5e8c($gp)
    a0 = s0;                                                    // 0x006d11d8: move $a0, $s0
    v1 = v1 << 1;                                               // 0x006d11dc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d11e0: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x006d11e4: lh $a2, 0($v0)
    func_00613cf0();  // 613cf0                                 // 0x006d11e8: jal 0x613cf0
    a1 = a1 + 0x38;                                             // 0x006d11ec: addiu $a1, $a1, 0x38
    if (v0 == 0) goto label_0x6d1208;                           // 0x006d11f0: beqz $v0, 0x6d1208
    a0 = s0;                                                    // 0x006d11f4: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006d11f8: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x006d11fc: addiu $v1, $v1, 1
    goto label_0x6d1228;                                        // 0x006d1200: b 0x6d1228
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d1204: sb $v1, 0xb($s0)
label_0x6d1208:
    func_006d1240();  // 6d1240                                 // 0x006d1208: jal 0x6d1240
    /* nop */                                                   // 0x006d120c: nop 
    if (v0 == 0) goto label_0x6d1228;                           // 0x006d1210: beqz $v0, 0x6d1228
    /* nop */                                                   // 0x006d1214: nop 
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d1218: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006d121c: lh $v1, 0x9a($s0)
    v1 = a0 + v1;                                               // 0x006d1220: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d1224: sh $v1, 0x92($s0)
label_0x6d1228:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1228: ld $ra, 0x10($sp)
label_0x6d122c:
    s0 = *(vec128_t*)(sp);                                      // 0x006d122c: lq $s0, 0($sp)
    return;                                                     // 0x006d1230: jr $ra
    sp = sp + 0x20;                                             // 0x006d1234: addiu $sp, $sp, 0x20
}