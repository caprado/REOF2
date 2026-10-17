void func_006ce480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ce480: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ce484: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ce488: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x006ce48c: jal 0x1afb10
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006ce490: lw $s0, 4($a0)
    a2 = 1;                                                     // 0x006ce494: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x6ce530;                          // 0x006ce498: bne $v0, $a2, 0x6ce530
    at = 0x49 << 16;                                            // 0x006ce49c: lui $at, 0x49
    v1 = -0x366;                                                // 0x006ce4a0: addiu $v1, $zero, -0x366
    at = 0x31 << 16;                                            // 0x006ce4a4: lui $at, 0x31
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ce4a8: mtc1 $v1, $f0
    a0 = 0x48 << 16;                                            // 0x006ce4ac: lui $a0, 0x48
    t1 = g_003137bc;  // Global at 0x003137bc                   // 0x006ce4b0: lhu $t1, 0x37bc($at)
    t2 = 0;                                                     // 0x006ce4b4: move $t2, $zero
    t0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006ce4b8: lw $t0, -0x6124($gp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ce4bc: cvt.s.w $f0, $f0
    v1 = 0x4348 << 16;                                          // 0x006ce4c0: lui $v1, 0x4348
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006ce4c4: mtc1 $v1, $f2
    goto label_0x6ce51c;                                        // 0x006ce4c8: b 0x6ce51c
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006ce4cc: addiu $a0, $a0, -0x42d0
label_0x6ce4d0:
    FPU_F3 = *(float*)((s0) + 0x40);  // Load float             // 0x006ce4d0: lwc1 $f3, 0x40($s0)
    v1 = v1 + t2;                                               // 0x006ce4d4: addu $v1, $v1, $t2
    v1 = v1 << 8;                                               // 0x006ce4d8: sll $v1, $v1, 8
    a1 = a0 + v1;                                               // 0x006ce4dc: addu $a1, $a0, $v1
    FPU_F1 = *(float*)((a1) + 0x40);  // Load float             // 0x006ce4e0: lwc1 $f1, 0x40($a1)
    FPU_F3 = FPU_F3 - FPU_F2;                                   // 0x006ce4e4: sub.s $f3, $f3, $f2
    FPU_cond = (FPU_F3 < FPU_F1);                               // 0x006ce4e8: c.lt.s $f3, $f1
    if (!FPU_cond) goto label_0x6ce518;                         // 0x006ce4ec: bc1f 0x6ce518
    a3 = a1 + 0x40;                                             // 0x006ce4f0: addiu $a3, $a1, 0x40
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x006ce4f4: lwc1 $f1, 0x3c($a1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ce4f8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6ce518;                         // 0x006ce4fc: bc1f 0x6ce518
    /* nop */                                                   // 0x006ce500: nop 
    v1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x006ce504: lhu $v1, 0x1e2($a1)
    if (t1 != v1) goto label_0x6ce518;                          // 0x006ce508: bne $t1, $v1, 0x6ce518
    /* nop */                                                   // 0x006ce50c: nop 
    *(float*)(a3) = FPU_F3;  // Store float                     // 0x006ce510: swc1 $f3, 0($a3)
    *(uint8_t*)((a1) + 0x10d1) = a2;                            // 0x006ce514: sb $a2, 0x10d1($a1)
label_0x6ce518:
    t2 = t2 + 1;                                                // 0x006ce518: addiu $t2, $t2, 1
label_0x6ce51c:
    v1 = ((unsigned)t2 < (unsigned)t0) ? 1 : 0;                 // 0x006ce51c: sltu $v1, $t2, $t0
    if (v1 != 0) goto label_0x6ce4d0;                           // 0x006ce520: bnez $v1, 0x6ce4d0
    v1 = t2 << 4;                                               // 0x006ce524: sll $v1, $t2, 4
    goto label_0x6ce5a4;                                        // 0x006ce528: b 0x6ce5a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce52c: ld $ra, 0x10($sp)
label_0x6ce530:
    v1 = 0x4348 << 16;                                          // 0x006ce530: lui $v1, 0x4348
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006ce534: lwc1 $f1, 0x40($s0)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006ce538: lbu $a1, 0x12bd($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ce53c: mtc1 $v1, $f0
    a0 = 0x48 << 16;                                            // 0x006ce540: lui $a0, 0x48
    a0 = 0x0047bd70;  // a0 + -0x4290                           // 0x006ce544: addiu $a0, $a0, -0x4290
    v1 = a1 << 4;                                               // 0x006ce548: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006ce54c: addu $v1, $v1, $a1
    a1 = v1 << 8;                                               // 0x006ce550: sll $a1, $v1, 8
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x006ce554: sub.s $f2, $f1, $f0
    a3 = a0 + a1;                                               // 0x006ce558: addu $a3, $a0, $a1
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x006ce55c: lwc1 $f0, 0($a3)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006ce560: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6ce5a0;                         // 0x006ce564: bc1f 0x6ce5a0
    a0 = 0x48 << 16;                                            // 0x006ce568: lui $a0, 0x48
    v1 = -0x366;                                                // 0x006ce56c: addiu $v1, $zero, -0x366
    a0 = 0x0047bd6c;  // a0 + -0x4294                           // 0x006ce570: addiu $a0, $a0, -0x4294
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ce574: mtc1 $v1, $f0
    a0 = a0 + a1;                                               // 0x006ce578: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x006ce57c: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ce580: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ce584: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6ce5a0;                         // 0x006ce588: bc1f 0x6ce5a0
    v1 = 0x48 << 16;                                            // 0x006ce58c: lui $v1, 0x48
    v1 = 0x0047ce01;  // v1 + -0x31ff                           // 0x006ce590: addiu $v1, $v1, -0x31ff
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x006ce594: swc1 $f2, 0($a3)
    v1 = v1 + a1;                                               // 0x006ce598: addu $v1, $v1, $a1
    *(uint8_t*)(v1) = a2;                                       // 0x006ce59c: sb $a2, 0($v1)
label_0x6ce5a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce5a0: ld $ra, 0x10($sp)
label_0x6ce5a4:
    s0 = *(vec128_t*)(sp);                                      // 0x006ce5a4: lq $s0, 0($sp)
    return;                                                     // 0x006ce5a8: jr $ra
    sp = sp + 0x20;                                             // 0x006ce5ac: addiu $sp, $sp, 0x20
}