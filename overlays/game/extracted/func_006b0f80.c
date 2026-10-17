void func_006b0f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b0f80: addiu $sp, $sp, -0xc0
    v1 = 0x74 << 16;                                            // 0x006b0f84: lui $v1, 0x74
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b0f88: sd $ra, 0x40($sp)
    a2 = 0x74 << 16;                                            // 0x006b0f8c: lui $a2, 0x74
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b0f90: sq $s2, 0x30($sp)
    v1 = 0x0073e160;  // v1 + -0x1ea0                           // 0x006b0f94: addiu $v1, $v1, -0x1ea0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b0f98: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006b0f9c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b0fa0: sq $s0, 0x10($sp)
    a3 = sp + 0x60;                                             // 0x006b0fa4: addiu $a3, $sp, 0x60
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006b0fa8: swc1 $f20, 0($sp)
    a2 = 0x0073e170;  // a2 + -0x1e90                           // 0x006b0fac: addiu $a2, $a2, -0x1e90
    a0 = g_0073e160;  // Global at 0x0073e160                   // 0x006b0fb0: ld $a0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b0fb4: lwc1 $f0, 8($v1)
    a1 = sp + 0x50;                                             // 0x006b0fb8: addiu $a1, $sp, 0x50
    at = 0x31 << 16;                                            // 0x006b0fbc: lui $at, 0x31
    *(uint64_t*)(a3) = a0;                                      // 0x006b0fc0: sd $a0, 0($a3)
    v1 = 6;                                                     // 0x006b0fc4: addiu $v1, $zero, 6
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x006b0fc8: swc1 $f0, 8($a3)
    a0 = g_0073e170;  // Global at 0x0073e170                   // 0x006b0fcc: ld $a0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006b0fd0: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = a0;                                      // 0x006b0fd4: sd $a0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b0fd8: swc1 $f0, 8($a1)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006b0fdc: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x6b12c8;                          // 0x006b0fe0: beq $a0, $v1, 0x6b12c8
    /* nop */                                                   // 0x006b0fe4: nop 
    a0 = *(uint8_t*)((s2) + 0xbbd);                             // 0x006b0fe8: lbu $a0, 0xbbd($s2)
    v1 = 1;                                                     // 0x006b0fec: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6b1008;                          // 0x006b0ff0: bne $a0, $v1, 0x6b1008
    /* nop */                                                   // 0x006b0ff4: nop 
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x006b0ff8: lbu $a0, 8($s2)
    v1 = 2;                                                     // 0x006b0ffc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6b12c8;                          // 0x006b1000: bne $a0, $v1, 0x6b12c8
    /* nop */                                                   // 0x006b1004: nop 
label_0x6b1008:
    v1 = *(uint8_t*)((s2) + 0xbbb);                             // 0x006b1008: lbu $v1, 0xbbb($s2)
    if (v1 != 0) goto label_0x6b12c8;                           // 0x006b100c: bnez $v1, 0x6b12c8
    /* nop */                                                   // 0x006b1010: nop 
    v1 = *(uint16_t*)((s2) + 0x92);                             // 0x006b1014: lhu $v1, 0x92($s2)
    v0 = 0x4780 << 16;                                          // 0x006b1018: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006b101c: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x60;                                             // 0x006b1020: addiu $a0, $sp, 0x60
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b1024: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006b1028: mtc1 $v1, $f2
    /* nop */                                                   // 0x006b102c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b1030: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b1034: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b1038: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b103c: nop 
    /* nop */                                                   // 0x006b1040: nop 
    func_00191970();  // 191970                                 // 0x006b1044: jal 0x191970
    /* nop */                                                   // 0x006b1048: nop 
    a0 = sp + 0x70;                                             // 0x006b104c: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x006b1050: addiu $a1, $sp, 0x60
    func_003434f0();  // 3434f0                                 // 0x006b1054: jal 0x3434f0
    a2 = s2 + 0x38;                                             // 0x006b1058: addiu $a2, $s2, 0x38
    a0 = sp + 0x70;                                             // 0x006b105c: addiu $a0, $sp, 0x70
    a1 = sp + 0xbf;                                             // 0x006b1060: addiu $a1, $sp, 0xbf
    a2 = 0xff;                                                  // 0x006b1064: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x006b1068: jal 0x5f2b60
    s0 = sp + 0x74;                                             // 0x006b106c: addiu $s0, $sp, 0x74
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006b1070: swc1 $f0, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x006b1074: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b1078: mtc1 $v0, $f0
    a0 = sp + 0x50;                                             // 0x006b107c: addiu $a0, $sp, 0x50
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006b1080: lwc1 $f1, -0x7e10($gp)
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x006b1084: lhu $v0, 0x92($s2)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b1088: mtc1 $v0, $f2
    /* nop */                                                   // 0x006b108c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006b1090: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006b1094: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006b1098: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006b109c: nop 
    /* nop */                                                   // 0x006b10a0: nop 
    func_00191970();  // 191970                                 // 0x006b10a4: jal 0x191970
    /* nop */                                                   // 0x006b10a8: nop 
    a0 = sp + 0x80;                                             // 0x006b10ac: addiu $a0, $sp, 0x80
    a1 = sp + 0x50;                                             // 0x006b10b0: addiu $a1, $sp, 0x50
    func_003434f0();  // 3434f0                                 // 0x006b10b4: jal 0x3434f0
    a2 = s2 + 0x38;                                             // 0x006b10b8: addiu $a2, $s2, 0x38
    a0 = sp + 0x80;                                             // 0x006b10bc: addiu $a0, $sp, 0x80
    a1 = sp + 0xbe;                                             // 0x006b10c0: addiu $a1, $sp, 0xbe
    a2 = 0xff;                                                  // 0x006b10c4: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x006b10c8: jal 0x5f2b60
    s1 = sp + 0x84;                                             // 0x006b10cc: addiu $s1, $sp, 0x84
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006b10d0: swc1 $f0, 0($s1)
    a0 = 0xff;                                                  // 0x006b10d4: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)((sp) + 0xbf);                              // 0x006b10d8: lbu $v1, 0xbf($sp)
    if (v1 == a0) goto label_0x6b12c8;                          // 0x006b10dc: beq $v1, $a0, 0x6b12c8
    /* nop */                                                   // 0x006b10e0: nop 
    v1 = *(uint8_t*)((sp) + 0xbe);                              // 0x006b10e4: lbu $v1, 0xbe($sp)
    if (v1 != a0) goto label_0x6b10f8;                          // 0x006b10e8: bne $v1, $a0, 0x6b10f8
    /* nop */                                                   // 0x006b10ec: nop 
    goto label_0x6b12cc;                                        // 0x006b10f0: b 0x6b12cc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b10f4: ld $ra, 0x40($sp)
label_0x6b10f8:
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006b10f8: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006b10fc: lwc1 $f0, 0($s1)
    func_00191e50();  // 191e50                                 // 0x006b1100: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x006b1104: sub.s $f12, $f1, $f0
    v1 = *(uint8_t*)((sp) + 0xbf);                              // 0x006b1108: lbu $v1, 0xbf($sp)
    a0 = 1;                                                     // 0x006b110c: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x6b1128;                          // 0x006b1110: beq $v1, $a0, 0x6b1128
    v1 = sp + 0x70;                                             // 0x006b1114: addiu $v1, $sp, 0x70
    v1 = *(uint8_t*)((sp) + 0xbe);                              // 0x006b1118: lbu $v1, 0xbe($sp)
    if (v1 != a0) goto label_0x6b115c;                          // 0x006b111c: bne $v1, $a0, 0x6b115c
    v1 = 0x40a0 << 16;                                          // 0x006b1120: lui $v1, 0x40a0
    v1 = sp + 0x70;                                             // 0x006b1124: addiu $v1, $sp, 0x70
label_0x6b1128:
    a1 = sp + 0xa0;                                             // 0x006b1128: addiu $a1, $sp, 0xa0
    v0 = *(int64_t*)(v1);                                       // 0x006b112c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b1130: lwc1 $f0, 8($v1)
    a0 = sp + 0x80;                                             // 0x006b1134: addiu $a0, $sp, 0x80
    *(uint64_t*)(a1) = v0;                                      // 0x006b1138: sd $v0, 0($a1)
    v1 = sp + 0xb0;                                             // 0x006b113c: addiu $v1, $sp, 0xb0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b1140: swc1 $f0, 8($a1)
    v0 = *(int64_t*)(a0);                                       // 0x006b1144: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006b1148: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x006b114c: sd $v0, 0($v1)
    goto label_0x6b11c4;                                        // 0x006b1150: b 0x6b11c4
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006b1154: swc1 $f0, 8($v1)
    v1 = 0x40a0 << 16;                                          // 0x006b1158: lui $v1, 0x40a0
label_0x6b115c:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b115c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b1160: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b1164: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b11bc;                          // 0x006b1168: bc1t 0x6b11bc
    /* nop */                                                   // 0x006b116c: nop 
    v1 = 0x42c6 << 16;                                          // 0x006b1170: lui $v1, 0x42c6
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b1174: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b1178: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006b117c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6b11bc;                         // 0x006b1180: bc1f 0x6b11bc
    /* nop */                                                   // 0x006b1184: nop 
    v1 = sp + 0x70;                                             // 0x006b1188: addiu $v1, $sp, 0x70
    a1 = sp + 0xa0;                                             // 0x006b118c: addiu $a1, $sp, 0xa0
    v0 = *(int64_t*)(v1);                                       // 0x006b1190: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b1194: lwc1 $f0, 8($v1)
    a0 = sp + 0x80;                                             // 0x006b1198: addiu $a0, $sp, 0x80
    *(uint64_t*)(a1) = v0;                                      // 0x006b119c: sd $v0, 0($a1)
    v1 = sp + 0xb0;                                             // 0x006b11a0: addiu $v1, $sp, 0xb0
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006b11a4: swc1 $f0, 8($a1)
    v0 = *(int64_t*)(a0);                                       // 0x006b11a8: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006b11ac: lwc1 $f0, 8($a0)
    *(uint64_t*)(v1) = v0;                                      // 0x006b11b0: sd $v0, 0($v1)
    goto label_0x6b11c4;                                        // 0x006b11b4: b 0x6b11c4
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006b11b8: swc1 $f0, 8($v1)
label_0x6b11bc:
    goto label_0x6b12c8;                                        // 0x006b11bc: b 0x6b12c8
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x006b11c0: sh $zero, 0x90($s2)
label_0x6b11c4:
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x006b11c4: lwc1 $f1, 0xa0($sp)
    s0 = sp + 0xb4;                                             // 0x006b11c8: addiu $s0, $sp, 0xb4
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x006b11cc: lwc1 $f0, 0xa8($sp)
    a0 = sp + 0xb0;                                             // 0x006b11d0: addiu $a0, $sp, 0xb0
    a1 = sp + 0x90;                                             // 0x006b11d4: addiu $a1, $sp, 0x90
    *(float*)((sp) + 0x90) = FPU_F1;  // Store float            // 0x006b11d8: swc1 $f1, 0x90($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x006b11dc: lwc1 $f1, 0($s0)
    *(float*)((sp) + 0x94) = FPU_F1;  // Store float            // 0x006b11e0: swc1 $f1, 0x94($sp)
    func_00191ac0();  // 191ac0                                 // 0x006b11e4: jal 0x191ac0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x006b11e8: swc1 $f0, 0x98($sp)
    FPU_F20 = FPU_F0;                                           // 0x006b11ec: mov.s $f20, $f0
    a0 = sp + 0xb0;                                             // 0x006b11f0: addiu $a0, $sp, 0xb0
    func_00191ac0();  // 191ac0                                 // 0x006b11f4: jal 0x191ac0
    a1 = sp + 0xa0;                                             // 0x006b11f8: addiu $a1, $sp, 0xa0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006b11fc: mtc1 $zero, $f1
    /* nop */                                                   // 0x006b1200: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006b1204: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6b1214;                         // 0x006b1208: bc1f 0x6b1214
    /* nop */                                                   // 0x006b120c: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x006b1210: lwc1 $f0, -0x7fb0($gp)
label_0x6b1214:
    /* nop */                                                   // 0x006b1214: nop 
    /* nop */                                                   // 0x006b1218: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x006b121c: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x006b1220: nop 
    /* nop */                                                   // 0x006b1224: nop 
    func_00191eb0();  // 191eb0                                 // 0x006b1228: jal 0x191eb0
    /* nop */                                                   // 0x006b122c: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x006b1230: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xa4);  // Load float             // 0x006b1234: lwc1 $f1, 0xa4($sp)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x006b1238: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x6b1298;                         // 0x006b123c: bc1f 0x6b1298
    v1 = 0x4780 << 16;                                          // 0x006b1240: lui $v1, 0x4780
    v1 = 0x4780 << 16;                                          // 0x006b1244: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b1248: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006b124c: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006b1250: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x006b1254: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x006b1258: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b125c: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b1260: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b1264: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b1268: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b126c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b1270: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b1274: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b1278: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x006b127c: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b1280: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b1284: dsra32 $v1, $v1, 0x10
    v1 = -v1;                                                   // 0x006b1288: negu $v1, $v1
    goto label_0x6b12c8;                                        // 0x006b128c: b 0x6b12c8
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x006b1290: sh $v1, 0x90($s2)
    v1 = 0x4780 << 16;                                          // 0x006b1294: lui $v1, 0x4780
label_0x6b1298:
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x006b1298: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006b129c: lwc1 $f2, -0x7e10($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006b12a0: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x006b12a4: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x006b12a8: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b12ac: mtc1 $v1, $f1
    /* nop */                                                   // 0x006b12b0: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b12b4: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b12b8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b12bc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006b12c0: nop 
    *(uint16_t*)((s2) + 0x90) = v1;                             // 0x006b12c4: sh $v1, 0x90($s2)
label_0x6b12c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b12c8: ld $ra, 0x40($sp)
label_0x6b12cc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006b12cc: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b12d0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b12d4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b12d8: lq $s0, 0x10($sp)
    return;                                                     // 0x006b12dc: jr $ra
    sp = sp + 0xc0;                                             // 0x006b12e0: addiu $sp, $sp, 0xc0
}