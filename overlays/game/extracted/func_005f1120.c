void func_005f1120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005f1120: addiu $sp, $sp, -0x90
    v0 = (int64_t)a3 << 0x30;                                   // 0x005f1124: dsll32 $v0, $a3, 0x10
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005f1128: sd $ra, 0x50($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005f112c: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f1130: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f1134: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f1138: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005f113c: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f1140: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005f1144: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f1148: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x005f114c: move $s0, $a2
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x005f1150: lh $v1, 0x92($a0)
    FPU_F20 = FPU_F12;                                          // 0x005f1154: mov.s $f20, $f12
    v0 = v1 + v0;                                               // 0x005f1158: addu $v0, $v1, $v0
    s3 = (int64_t)v0 << 0x30;                                   // 0x005f115c: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005f1160: dsra32 $s3, $s3, 0x10
    func_003430c0();  // 3430c0                                 // 0x005f1164: jal 0x3430c0
    a0 = s3;                                                    // 0x005f1168: move $a0, $s3
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x005f116c: mul.s $f0, $f20, $f0
    a0 = s3;                                                    // 0x005f1170: move $a0, $s3
    func_00343100();  // 343100                                 // 0x005f1174: jal 0x343100
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005f1178: swc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x005f117c: mul.s $f0, $f20, $f0
    a0 = sp + 0x60;                                             // 0x005f1180: addiu $a0, $sp, 0x60
    a2 = s2 + 0x38;                                             // 0x005f1184: addiu $a2, $s2, 0x38
    a1 = a0;                                                    // 0x005f1188: move $a1, $a0
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x005f118c: sw $zero, 0x64($sp)
    func_003434f0();  // 3434f0                                 // 0x005f1190: jal 0x3434f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005f1194: swc1 $f0, 0x68($sp)
    v0 = 0x20 << 16;                                            // 0x005f1198: lui $v0, 0x20
    a0 = s2 + 0x38;                                             // 0x005f119c: addiu $a0, $s2, 0x38
    a1 = sp + 0x60;                                             // 0x005f11a0: addiu $a1, $sp, 0x60
    a2 = sp + 0x80;                                             // 0x005f11a4: addiu $a2, $sp, 0x80
    a3 = sp + 0x70;                                             // 0x005f11a8: addiu $a3, $sp, 0x70
    t1 = 0;                                                     // 0x005f11ac: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x005f11b0: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x005f11b4: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x005f11b8: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x5f1200;                           // 0x005f11bc: beqz $v0, 0x5f1200
    a0 = sp + 0x70;                                             // 0x005f11c0: addiu $a0, $sp, 0x70
    v1 = sp + 0x80;                                             // 0x005f11c4: addiu $v1, $sp, 0x80
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005f11c8: lwc1 $f2, 0($a0)
    v0 = 1;                                                     // 0x005f11cc: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005f11d0: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005f11d4: lwc1 $f0, 8($a0)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x005f11d8: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x005f11dc: swc1 $f1, 4($s1)
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005f11e0: swc1 $f0, 8($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005f11e4: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005f11e8: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005f11ec: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x005f11f0: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x005f11f4: swc1 $f1, 4($s0)
    goto label_0x5f1204;                                        // 0x005f11f8: b 0x5f1204
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x005f11fc: swc1 $f0, 8($s0)
label_0x5f1200:
    v0 = 0;                                                     // 0x005f1200: move $v0, $zero
label_0x5f1204:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005f1204: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f1208: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f120c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f1210: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f1214: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f1218: lq $s0, 0x10($sp)
    return;                                                     // 0x005f121c: jr $ra
    sp = sp + 0x90;                                             // 0x005f1220: addiu $sp, $sp, 0x90
}