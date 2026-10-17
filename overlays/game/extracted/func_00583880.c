void func_00583880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00583880: addiu $sp, $sp, -0x40
    a2 = 0x72 << 16;                                            // 0x00583884: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583888: sd $ra, 0x10($sp)
    a2 = 0x007185b0;  // a2 + -0x7a50                           // 0x0058388c: addiu $a2, $a2, -0x7a50
    *(vec128_t*)(sp) = s0;                                      // 0x00583890: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00583894: addiu $a1, $sp, 0x20
    v1 = g_007185b0;  // Global at 0x007185b0                   // 0x00583898: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0058389c: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x005838a0: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005838a4: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((a0) + 0x16c);                             // 0x005838a8: lbu $v1, 0x16c($a0)
    if (v1 == 0) goto label_0x583a04;                           // 0x005838ac: beqz $v1, 0x583a04
    s0 = a0;                                                    // 0x005838b0: move $s0, $a0
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x005838b4: lwc1 $f3, 0xc60($s0)
    v0 = 0x43fa << 16;                                          // 0x005838b8: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s0) + 0xc64);  // Load float            // 0x005838bc: lwc1 $f2, 0xc64($s0)
    a0 = sp + 0x30;                                             // 0x005838c0: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x005838c4: lwc1 $f1, 0xc68($s0)
    a1 = sp + 0x3f;                                             // 0x005838c8: addiu $a1, $sp, 0x3f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005838cc: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x005838d0: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005838d4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005838d8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005838dc: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x005838e0: lwc1 $f1, 0x34($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005838e4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005838e8: jal 0x5f2b60
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005838ec: swc1 $f0, 0x34($sp)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005838f0: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005838f4: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005838f8: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x20;                                             // 0x005838fc: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00583900: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00583904: mtc1 $v1, $f2
    /* nop */                                                   // 0x00583908: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0058390c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00583910: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00583914: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00583918: nop 
    /* nop */                                                   // 0x0058391c: nop 
    func_00191970();  // 191970                                 // 0x00583920: jal 0x191970
    /* nop */                                                   // 0x00583924: nop 
    a0 = sp + 0x30;                                             // 0x00583928: addiu $a0, $sp, 0x30
    a1 = sp + 0x20;                                             // 0x0058392c: addiu $a1, $sp, 0x20
    func_003434f0();  // 3434f0                                 // 0x00583930: jal 0x3434f0
    a2 = s0 + 0x38;                                             // 0x00583934: addiu $a2, $s0, 0x38
    a0 = sp + 0x30;                                             // 0x00583938: addiu $a0, $sp, 0x30
    a1 = sp + 0x3e;                                             // 0x0058393c: addiu $a1, $sp, 0x3e
    func_005f2b60();  // 5f2b60                                 // 0x00583940: jal 0x5f2b60
    a2 = 0x81;                                                  // 0x00583944: addiu $a2, $zero, 0x81
    a0 = s0 + 0x38;                                             // 0x00583948: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0058394c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x00583950: addiu $a1, $s0, 0xc60
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00583954: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00583958: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058395c: dsra32 $a0, $a0, 0x10
    a1 = *(uint8_t*)((s0) + 0x188);                             // 0x00583960: lbu $a1, 0x188($s0)
    v1 = a0 - v1;                                               // 0x00583964: subu $v1, $a0, $v1
    a2 = (int64_t)v1 << 0x30;                                   // 0x00583968: dsll32 $a2, $v1, 0x10
    if (a1 != 0) goto label_0x5839bc;                           // 0x0058396c: bnez $a1, 0x5839bc
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00583970: dsra32 $a2, $a2, 0x10
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x00583974: lbu $v1, 0x3f($sp)
    a0 = 0x81;                                                  // 0x00583978: addiu $a0, $zero, 0x81
    if (v1 != a0) goto label_0x5839bc;                          // 0x0058397c: bne $v1, $a0, 0x5839bc
    /* nop */                                                   // 0x00583980: nop 
    v1 = *(uint8_t*)((sp) + 0x3e);                              // 0x00583984: lbu $v1, 0x3e($sp)
    if (v1 != a0) goto label_0x5839bc;                          // 0x00583988: bne $v1, $a0, 0x5839bc
    v1 = (int64_t)a2 << 0x30;                                   // 0x0058398c: dsll32 $v1, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00583990: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x00583994: slti $at, $v1, 0x2000
    if (at == 0) goto label_0x583a04;                           // 0x00583998: beqz $at, 0x583a04
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x0058399c: slti $at, $v1, -0x1fff
    if (at != 0) goto label_0x583a04;                           // 0x005839a0: bnez $at, 0x583a04
    a0 = s0;                                                    // 0x005839a4: move $a0, $s0
    a1 = 1;                                                     // 0x005839a8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x005839ac: jal 0x582310
    a2 = 6;                                                     // 0x005839b0: addiu $a2, $zero, 6
    goto label_0x583a08;                                        // 0x005839b4: b 0x583a08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005839b8: ld $ra, 0x10($sp)
label_0x5839bc:
    if (a1 == 0) goto label_0x583a04;                           // 0x005839bc: beqz $a1, 0x583a04
    /* nop */                                                   // 0x005839c0: nop 
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005839c4: lbu $v1, 0x3f($sp)
    a0 = 0x81;                                                  // 0x005839c8: addiu $a0, $zero, 0x81
    if (v1 == a0) goto label_0x583a04;                          // 0x005839cc: beq $v1, $a0, 0x583a04
    /* nop */                                                   // 0x005839d0: nop 
    v1 = *(uint8_t*)((sp) + 0x3e);                              // 0x005839d4: lbu $v1, 0x3e($sp)
    if (v1 == a0) goto label_0x583a04;                          // 0x005839d8: beq $v1, $a0, 0x583a04
    v1 = (int64_t)a2 << 0x30;                                   // 0x005839dc: dsll32 $v1, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005839e0: dsra32 $v1, $v1, 0x10
    at = (v1 < 0x2000) ? 1 : 0;                                 // 0x005839e4: slti $at, $v1, 0x2000
    if (at == 0) goto label_0x583a04;                           // 0x005839e8: beqz $at, 0x583a04
    at = (v1 < -0x1fff) ? 1 : 0;                                // 0x005839ec: slti $at, $v1, -0x1fff
    if (at != 0) goto label_0x583a04;                           // 0x005839f0: bnez $at, 0x583a04
    a0 = s0;                                                    // 0x005839f4: move $a0, $s0
    a1 = 1;                                                     // 0x005839f8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x005839fc: jal 0x582310
    a2 = 6;                                                     // 0x00583a00: addiu $a2, $zero, 6
label_0x583a04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00583a04: ld $ra, 0x10($sp)
label_0x583a08:
    s0 = *(vec128_t*)(sp);                                      // 0x00583a08: lq $s0, 0($sp)
    return;                                                     // 0x00583a0c: jr $ra
    sp = sp + 0x40;                                             // 0x00583a10: addiu $sp, $sp, 0x40
}