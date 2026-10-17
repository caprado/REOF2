void func_006ee5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee5a0: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ee5a4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee5a8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee5ac: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee5b0: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ee5b4: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee5b8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee5bc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee5c0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee5c4: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ee5c8: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee5cc: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee5d0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee5d4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee5d8: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ee5dc: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ee5e0: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ee5e4: sw $v0, 0xc($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006ee5e8: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006ee5ec: sh $v0, 0x1c($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ee5f0: lwc1 $f0, 0x38($a0)
    a1 = 0x76 << 16;                                            // 0x006ee5f4: lui $a1, 0x76
    a1 = 0x0076061a;  // a1 + 0x61a                             // 0x006ee5f8: addiu $a1, $a1, 0x61a
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee5fc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee600: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee604: nop 
    g_00760604 = v0;  // Global at 0x00760604                   // 0x006ee608: sh $v0, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ee60c: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ee610: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee614: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee618: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee61c: nop 
    g_00760606 = v0;  // Global at 0x00760606                   // 0x006ee620: sh $v0, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ee624: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ee628: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee62c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee630: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee634: nop 
    g_00760608 = v0;  // Global at 0x00760608                   // 0x006ee638: sh $v0, 0x608($at)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ee63c: lh $v0, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ee640: lui $at, 0x76
    g_00760614 = v0;  // Global at 0x00760614                   // 0x006ee644: sh $v0, 0x614($at)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006ee648: lh $v0, 0x540($a0)
    at = 0x76 << 16;                                            // 0x006ee64c: lui $at, 0x76
    g_00760616 = v0;  // Global at 0x00760616                   // 0x006ee650: sh $v0, 0x616($at)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x006ee654: lh $v0, 0xe($a0)
    at = 0x76 << 16;                                            // 0x006ee658: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006ee65c: sh $v0, 0x618($at)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006ee660: lbu $v0, 8($a0)
    at = 0x76 << 16;                                            // 0x006ee664: lui $at, 0x76
    g_00760622 = v0;  // Global at 0x00760622                   // 0x006ee668: sb $v0, 0x622($at)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006ee66c: lbu $v0, 9($a0)
    at = 0x76 << 16;                                            // 0x006ee670: lui $at, 0x76
    g_00760623 = v0;  // Global at 0x00760623                   // 0x006ee674: sb $v0, 0x623($at)
    at = 0x76 << 16;                                            // 0x006ee678: lui $at, 0x76
    g_00760624 = 0;  // Global at 0x00760624                    // 0x006ee67c: sb $zero, 0x624($at)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x006ee680: lbu $v0, 0xb($a0)
    at = 0x76 << 16;                                            // 0x006ee684: lui $at, 0x76
    g_00760625 = v0;  // Global at 0x00760625                   // 0x006ee688: sb $v0, 0x625($at)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x006ee68c: lbu $v0, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006ee690: lui $at, 0x76
    g_00760626 = v0;  // Global at 0x00760626                   // 0x006ee694: sb $v0, 0x626($at)
    FPU_F0 = *(float*)((a0) + 0xc60);  // Load float            // 0x006ee698: lwc1 $f0, 0xc60($a0)
    at = 0x76 << 16;                                            // 0x006ee69c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee6a0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee6a4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee6a8: nop 
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006ee6ac: sh $v0, 0x60c($at)
    FPU_F0 = *(float*)((a0) + 0xc64);  // Load float            // 0x006ee6b0: lwc1 $f0, 0xc64($a0)
    at = 0x76 << 16;                                            // 0x006ee6b4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee6b8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee6bc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee6c0: nop 
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006ee6c4: sh $v0, 0x60e($at)
    FPU_F0 = *(float*)((a0) + 0xc68);  // Load float            // 0x006ee6c8: lwc1 $f0, 0xc68($a0)
    at = 0x76 << 16;                                            // 0x006ee6cc: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ee6d0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ee6d4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ee6d8: nop 
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006ee6dc: sh $v0, 0x610($at)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006ee6e0: lw $v0, 0x24($a0)
    at = 0x76 << 16;                                            // 0x006ee6e4: lui $at, 0x76
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006ee6e8: lbu $v0, 2($v0)
    return func_006f04c0();  // Tail call                       // 0x006ee6ec: j 0x6f04c0
    g_00760627 = v0;  // Global at 0x00760627                   // 0x006ee6f0: sb $v0, 0x627($at)
}