void func_00630370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00630370: addiu $sp, $sp, -0x70
    v1 = 0x72 << 16;                                            // 0x00630374: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00630378: sd $ra, 0x30($sp)
    v1 = 0x0071f800;  // v1 + -0x800                            // 0x0063037c: addiu $v1, $v1, -0x800
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00630380: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00630384: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00630388: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0063038c: sq $s0, 0($sp)
    a0 = sp + 0x60;                                             // 0x00630390: addiu $a0, $sp, 0x60
    v0 = g_0071f800;  // Global at 0x0071f800                   // 0x00630394: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00630398: lwc1 $f0, 8($v1)
    s1 = a1;                                                    // 0x0063039c: move $s1, $a1
    s0 = a2;                                                    // 0x006303a0: move $s0, $a2
    *(uint64_t*)(a0) = v0;                                      // 0x006303a4: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006303a8: swc1 $f0, 8($a0)
    FPU_F12 = *(float*)((s2) + 0xbc);  // Load float            // 0x006303ac: lwc1 $f12, 0xbc($s2)
    func_003435d0();  // 3435d0                                 // 0x006303b0: jal 0x3435d0
    a1 = a0;                                                    // 0x006303b4: move $a1, $a0
    s0 = (int64_t)s0 << 0x38;                                   // 0x006303b8: dsll32 $s0, $s0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006303bc: dsra32 $s0, $s0, 0x18
    if (s0 != 0) goto label_0x6303e0;                           // 0x006303c0: bnez $s0, 0x6303e0
    v0 = (int64_t)s1 << 0x30;                                   // 0x006303c4: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)s1 << 0x30;                                   // 0x006303c8: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006303cc: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x4000;                                           // 0x006303d0: addiu $v0, $v0, 0x4000
    v0 = (int64_t)v0 << 0x30;                                   // 0x006303d4: dsll32 $v0, $v0, 0x10
    goto label_0x6303f0;                                        // 0x006303d8: b 0x6303f0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006303dc: dsra32 $v0, $v0, 0x10
label_0x6303e0:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006303e0: dsra32 $v0, $v0, 0x10
    v0 = v0 + -0x4000;                                          // 0x006303e4: addiu $v0, $v0, -0x4000
    v0 = (int64_t)v0 << 0x30;                                   // 0x006303e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006303ec: dsra32 $v0, $v0, 0x10
label_0x6303f0:
    v0 = (int64_t)v0 << 0x30;                                   // 0x006303f0: dsll32 $v0, $v0, 0x10
    a0 = sp + 0x60;                                             // 0x006303f4: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006303f8: dsra32 $v0, $v0, 0x10
    v1 = v0 & 0xffff;                                           // 0x006303fc: andi $v1, $v0, 0xffff
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00630400: mtc1 $v1, $f2
    v0 = 0x4780 << 16;                                          // 0x00630404: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00630408: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0063040c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00630410: mul.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00630414: mtc1 $v0, $f0
    /* nop */                                                   // 0x00630418: nop 
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0063041c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00630420: nop 
    /* nop */                                                   // 0x00630424: nop 
    func_00191970();  // 191970                                 // 0x00630428: jal 0x191970
    /* nop */                                                   // 0x0063042c: nop 
    a0 = sp + 0x60;                                             // 0x00630430: addiu $a0, $sp, 0x60
    a2 = s2 + 0x38;                                             // 0x00630434: addiu $a2, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x00630438: jal 0x3434f0
    a1 = a0;                                                    // 0x0063043c: move $a1, $a0
    v0 = 0x20 << 16;                                            // 0x00630440: lui $v0, 0x20
    a0 = s2 + 0x38;                                             // 0x00630444: addiu $a0, $s2, 0x38
    a1 = sp + 0x60;                                             // 0x00630448: addiu $a1, $sp, 0x60
    a2 = sp + 0x50;                                             // 0x0063044c: addiu $a2, $sp, 0x50
    a3 = sp + 0x40;                                             // 0x00630450: addiu $a3, $sp, 0x40
    t1 = 0;                                                     // 0x00630454: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x00630458: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x0063045c: jal 0x549660
    t2 = sp + 0x6c;                                             // 0x00630460: addiu $t2, $sp, 0x6c
    if (v0 == 0) goto label_0x6304c0;                           // 0x00630464: beqz $v0, 0x6304c0
    /* nop */                                                   // 0x00630468: nop 
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x0063046c: lbu $v1, 9($s2)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x00630470: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x6304a0;                           // 0x00630474: bnez $v0, 0x6304a0
    a0 = s2;                                                    // 0x00630478: move $a0, $s2
    at = (v1 < 9) ? 1 : 0;                                      // 0x0063047c: slti $at, $v1, 9
    if (at == 0) goto label_0x6304a4;                           // 0x00630480: beqz $at, 0x6304a4
    a1 = 1;                                                     // 0x00630484: addiu $a1, $zero, 1
    a0 = s2;                                                    // 0x00630488: move $a0, $s2
    a1 = 1;                                                     // 0x0063048c: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x00630490: jal 0x62e320
    a2 = 8;                                                     // 0x00630494: addiu $a2, $zero, 8
    goto label_0x6304b8;                                        // 0x00630498: b 0x6304b8
    v0 = 1;                                                     // 0x0063049c: addiu $v0, $zero, 1
label_0x6304a0:
    a1 = 1;                                                     // 0x006304a0: addiu $a1, $zero, 1
label_0x6304a4:
    func_0062e320();  // 62e320                                 // 0x006304a4: jal 0x62e320
    a2 = 3;                                                     // 0x006304a8: addiu $a2, $zero, 3
    v0 = s0 ^ 1;                                                // 0x006304ac: xori $v0, $s0, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x006304b0: sb $v0, 0xb($s2)
    v0 = 1;                                                     // 0x006304b4: addiu $v0, $zero, 1
label_0x6304b8:
    goto label_0x6304c8;                                        // 0x006304b8: b 0x6304c8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006304bc: ld $ra, 0x30($sp)
label_0x6304c0:
    v0 = 0;                                                     // 0x006304c0: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006304c4: ld $ra, 0x30($sp)
label_0x6304c8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006304c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006304cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006304d0: lq $s0, 0($sp)
    return;                                                     // 0x006304d4: jr $ra
    sp = sp + 0x70;                                             // 0x006304d8: addiu $sp, $sp, 0x70
}