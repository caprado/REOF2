void func_006fd3f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fd3f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fd3fc: sd $s2, 0x20($sp)
    s2 = 0x71 << 16;                                            // 0x006fd400: lui $s2, 0x71
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fd404: sd $s1, 0x10($sp)
    v0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd408: lw $v0, -0x7528($s2)
    s1 = a0;                                                    // 0x006fd40c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fd410: sd $ra, 0x30($sp)
    if (v0 != 0) goto label_0x6fd430;                           // 0x006fd414: bnez $v0, 0x6fd430
    *(uint64_t*)(sp) = s0;                                      // 0x006fd418: sd $s0, 0($sp)
    a0 = 0x70 << 16;                                            // 0x006fd41c: lui $a0, 0x70
    func_006f7f90();  // 6f7f90                                 // 0x006fd420: jal 0x6f7f90
    a0 = 0x006fd358;  // a0 + -0x2ca8                           // 0x006fd424: addiu $a0, $a0, -0x2ca8
    if (v0 == 0) goto label_0x6fd474;                           // 0x006fd428: beqz $v0, 0x6fd474
    g_00708ad8 = v0;  // Global at 0x00708ad8                   // 0x006fd42c: sw $v0, -0x7528($s2)
label_0x6fd430:
    func_006def58();  // 6def58                                 // 0x006fd430: jal 0x6def58
    a0 = 0x30;                                                  // 0x006fd434: addiu $a0, $zero, 0x30
    s0 = v0;                                                    // 0x006fd438: move $s0, $v0
    if (s0 == 0) goto label_0x6fd474;                           // 0x006fd43c: beqz $s0, 0x6fd474
    a1 = s0;                                                    // 0x006fd440: move $a1, $s0
    v0 = *(int32_t*)(s1);                                       // 0x006fd444: lw $v0, 0($s1)
    a0 = g_00708ad8;  // Global at 0x00708ad8                   // 0x006fd448: lw $a0, -0x7528($s2)
    *(uint32_t*)(s0) = v0;                                      // 0x006fd44c: sw $v0, 0($s0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006fd450: lw $v1, 4($s1)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006fd454: sw $v1, 4($s0)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006fd458: lw $v0, 8($s1)
    func_006f83b8();  // 6f83b8                                 // 0x006fd45c: jal 0x6f83b8
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006fd460: sw $v0, 8($s0)
    if (v0 != 0) goto label_0x6fd490;                           // 0x006fd464: bnez $v0, 0x6fd490
    v0 = 1;                                                     // 0x006fd468: addiu $v0, $zero, 1
    func_006defa8();  // 6defa8                                 // 0x006fd46c: jal 0x6defa8
    a0 = s0;                                                    // 0x006fd470: move $a0, $s0
label_0x6fd474:
    a0 = 0xb;                                                   // 0x006fd474: addiu $a0, $zero, 0xb
    a1 = 0xda;                                                  // 0x006fd478: addiu $a1, $zero, 0xda
    a2 = 0x21;                                                  // 0x006fd47c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fd480: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006fd484: jal 0x6d3230
    t0 = 0;                                                     // 0x006fd488: move $t0, $zero
    v0 = 0;                                                     // 0x006fd48c: move $v0, $zero
label_0x6fd490:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fd490: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fd494: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fd498: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fd49c: ld $s0, 0($sp)
    return;                                                     // 0x006fd4a0: jr $ra
    sp = sp + 0x40;                                             // 0x006fd4a4: addiu $sp, $sp, 0x40
}