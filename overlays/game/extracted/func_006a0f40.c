void func_006a0f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a0f40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a0f44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a0f48: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006a0f4c: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x6a0f78;                            // 0x006a0f50: bgtz $v1, 0x6a0f78
    s0 = a0;                                                    // 0x006a0f54: move $s0, $a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006a0f58: sb $zero, 1($s0)
    v1 = 4;                                                     // 0x006a0f5c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a0f60: sb $v1, 8($s0)
    v1 = 0x63;                                                  // 0x006a0f64: addiu $v1, $zero, 0x63
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a0f68: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a0f6c: sb $v1, 0xa($s0)
    goto label_0x6a119c;                                        // 0x006a0f70: b 0x6a119c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a0f74: sb $v1, 0xa($s0)
label_0x6a0f78:
    a0 = 0;                                                     // 0x006a0f78: move $a0, $zero
    a1 = sp + 0x28;                                             // 0x006a0f7c: addiu $a1, $sp, 0x28
    func_006ce390();  // 6ce390                                 // 0x006a0f80: jal 0x6ce390
    *(uint32_t*)((sp) + 0x28) = s0;                             // 0x006a0f84: sw $s0, 0x28($sp)
    func_00615170();  // 615170                                 // 0x006a0f88: jal 0x615170
    a0 = s0;                                                    // 0x006a0f8c: move $a0, $s0
    a1 = v0 & 0xff;                                             // 0x006a0f90: andi $a1, $v0, 0xff
    v1 = 0x48 << 16;                                            // 0x006a0f94: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x006a0f98: sll $a0, $a1, 4
    v0 = 0x5f5 << 16;                                           // 0x006a0f9c: lui $v0, 0x5f5
    a0 = a0 + a1;                                               // 0x006a0fa0: addu $a0, $a0, $a1
    v0 = 0x05f5e0ff;  // v0 | 0xe0ff                            // 0x006a0fa4: ori $v0, $v0, 0xe0ff
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006a0fa8: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x006a0fac: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006a0fb0: addu $v1, $v1, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a0fb4: mtc1 $v0, $f0
    g_0024b208 = v1;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a0fb8: sw $v1, -0x5ee8($gp)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x006a0fbc: sw $v1, 0x24($s0)
    v0 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a0fc0: lw $v0, -0x5ee8($gp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a0fc4: cvt.s.w $f0, $f0
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x006a0fc8: lbu $v0, 3($v0)
    *(uint8_t*)((s0) + 0xc43) = v0;                             // 0x006a0fcc: sb $v0, 0xc43($s0)
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x006a0fd0: swc1 $f0, 0xbec($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006a0fd4: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006a0fd8: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006a0fdc: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006a0fe0: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006a0fe4: addiu $a3, $s0, 0x50
    func_006a2b30();  // 6a2b30                                 // 0x006a0fe8: jal 0x6a2b30
    a0 = s0;                                                    // 0x006a0fec: move $a0, $s0
    v0 = 1;                                                     // 0x006a0ff0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a0ff4: move $a0, $s0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006a0ff8: sb $v0, 1($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a0ffc: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x006a1000: sb $zero, 0x54f($s0)
    a1 = 0;                                                     // 0x006a1004: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006a1008: lw $v0, 0xcb0($s0)
    a2 = 0;                                                     // 0x006a100c: move $a2, $zero
    a3 = 0;                                                     // 0x006a1010: move $a3, $zero
    v0 = v0 | 0x201;                                            // 0x006a1014: ori $v0, $v0, 0x201
    func_006a2850();  // 6a2850                                 // 0x006a1018: jal 0x6a2850
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006a101c: sw $v0, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a1020: lui $v0, 0x3f80
    a0 = s0 + 0x38;                                             // 0x006a1024: addiu $a0, $s0, 0x38
    *(uint32_t*)((s0) + 0xf0) = v0;                             // 0x006a1028: sw $v0, 0xf0($s0)
    a1 = sp + 0x2f;                                             // 0x006a102c: addiu $a1, $sp, 0x2f
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x006a1030: sb $zero, 0xc9c($s0)
    a2 = 0xff;                                                  // 0x006a1034: addiu $a2, $zero, 0xff
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006a1038: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0xd0d) = 0;                              // 0x006a103c: sb $zero, 0xd0d($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006a1040: sh $zero, 0xc4c($s0)
    *(uint32_t*)((s0) + 0xcb0) = 0;                             // 0x006a1044: sw $zero, 0xcb0($s0)
    *(uint16_t*)((s0) + 0xd06) = 0;                             // 0x006a1048: sh $zero, 0xd06($s0)
    *(uint16_t*)((s0) + 0xd08) = 0;                             // 0x006a104c: sh $zero, 0xd08($s0)
    *(uint8_t*)((s0) + 0xcb7) = 0;                              // 0x006a1050: sb $zero, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xcb6) = 0;                              // 0x006a1054: sb $zero, 0xcb6($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006a1058: lh $v0, 0x540($s0)
    func_005f2b60();  // 5f2b60                                 // 0x006a105c: jal 0x5f2b60
    *(uint16_t*)((s0) + 0x542) = v0;                            // 0x006a1060: sh $v0, 0x542($s0)
    v0 = 0x41a0 << 16;                                          // 0x006a1064: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a1068: mtc1 $v0, $f1
    /* nop */                                                   // 0x006a106c: nop 
    *(float*)((s0) + 0xcf0) = FPU_F0;  // Store float           // 0x006a1070: swc1 $f0, 0xcf0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a1074: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a1078: swc1 $f0, 0x3c($s0)
    goto label_0x6a1098;                                        // 0x006a107c: b 0x6a1098
    g_0024b210 = 0;  // Global at 0x0024b210 (gp-0x5ee0)        // 0x006a1080: sh $zero, -0x5ee0($gp)
label_0x6a1084:
    v0 = s0 + v0;                                               // 0x006a1084: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = 0;                              // 0x006a1088: sb $zero, 0x1ff($v0)
    v0 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a108c: lh $v0, -0x5ee0($gp)
    v0 = v0 + 1;                                                // 0x006a1090: addiu $v0, $v0, 1
    g_0024b210 = v0;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a1094: sh $v0, -0x5ee0($gp)
label_0x6a1098:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x006a1098: lw $v0, 0x51c($s0)
    v1 = g_0024b210;  // Global at 0x0024b210 (gp-0x5ee0)       // 0x006a109c: lh $v1, -0x5ee0($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x006a10a0: lbu $v0, 1($v0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006a10a4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6a1084;                           // 0x006a10a8: bnez $v0, 0x6a1084
    v0 = v1 << 5;                                               // 0x006a10ac: sll $v0, $v1, 5
    at = 0x25 << 16;                                            // 0x006a10b0: lui $at, 0x25
    v0 = 0x20 << 16;                                            // 0x006a10b4: lui $v0, 0x20
    a1 = g_00249ff8;  // Global at 0x00249ff8                   // 0x006a10b8: lw $a1, -0x6008($at)
    v1 = 0x0020ffff;  // v0 | 0xffff                            // 0x006a10bc: ori $v1, $v0, 0xffff
    v0 = 0xc;                                                   // 0x006a10c0: addiu $v0, $zero, 0xc
    a0 = 0;                                                     // 0x006a10c4: move $a0, $zero
    *(uint32_t*)((s0) + 0x1a8) = a1;                            // 0x006a10c8: sw $a1, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x006a10cc: lui $at, 0x25
    a1 = g_0024a000;  // Global at 0x0024a000                   // 0x006a10d0: lw $a1, -0x6000($at)
    *(uint32_t*)((s0) + 0x1d8) = a1;                            // 0x006a10d4: sw $a1, 0x1d8($s0)
    at = 0x73 << 16;                                            // 0x006a10d8: lui $at, 0x73
    a1 = g_0073508c;  // Global at 0x0073508c                   // 0x006a10dc: lw $a1, 0x508c($at)
    a1 = *(int32_t*)(a1);                                       // 0x006a10e0: lw $a1, 0($a1)
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x006a10e4: lwc1 $f3, 0($a1)
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x006a10e8: lwc1 $f2, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006a10ec: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x006a10f0: lwc1 $f0, 0xc($a1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006a10f4: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006a10f8: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006a10fc: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006a1100: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x006a1104: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x006a1108: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x006a110c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x006a1110: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x006a1114: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x006a1118: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x006a111c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x006a1120: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x006a1124: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x006a1128: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x006a112c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x006a1130: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x006a1134: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x006a1138: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x006a113c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x006a1140: swc1 $f0, 0x1c8($s0)
    *(uint32_t*)((s0) + 0x190) = v1;                            // 0x006a1144: sw $v1, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x006a1148: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v0;                             // 0x006a114c: sb $v0, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = 0;                              // 0x006a1150: sb $zero, 0x54e($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006a1154: jal 0x1ae5c0
    g_0024b214 = s0;  // Global at 0x0024b214 (gp-0x5edc)       // 0x006a1158: sw $s0, -0x5edc($gp)
    v0 = v0 & 0xffff;                                           // 0x006a115c: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x006a1160: move $a0, $s0
    v0 = v0 & 0x7f;                                             // 0x006a1164: andi $v0, $v0, 0x7f
    func_006a3400();  // 6a3400                                 // 0x006a1168: jal 0x6a3400
    *(uint8_t*)((s0) + 0xd0a) = v0;                             // 0x006a116c: sb $v0, 0xd0a($s0)
    a0 = s0;                                                    // 0x006a1170: move $a0, $s0
    func_005b1f90();  // 5b1f90                                 // 0x006a1174: jal 0x5b1f90
    a1 = 0;                                                     // 0x006a1178: move $a1, $zero
    a0 = s0 + 0xbfc;                                            // 0x006a117c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006a1180: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006a1184: jal 0x107c70
    a2 = 4;                                                     // 0x006a1188: addiu $a2, $zero, 4
    a0 = s0 + 0xc;                                              // 0x006a118c: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006a1190: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006a1194: jal 0x107c70
    a2 = 8;                                                     // 0x006a1198: addiu $a2, $zero, 8
label_0x6a119c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a119c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a11a0: lq $s0, 0($sp)
    return;                                                     // 0x006a11a4: jr $ra
    sp = sp + 0x30;                                             // 0x006a11a8: addiu $sp, $sp, 0x30
}