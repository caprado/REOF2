void func_005649b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005649b0: addiu $sp, $sp, -0x10
    a0 = 0x3d << 16;                                            // 0x005649b4: lui $a0, 0x3d
    *(uint64_t*)(sp) = ra;                                      // 0x005649b8: sd $ra, 0($sp)
    a0 = 0x003c9220;  // a0 + -0x6de0                           // 0x005649bc: addiu $a0, $a0, -0x6de0
    a1 = 0;                                                     // 0x005649c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005649c4: jal 0x107c70
    a2 = 0 | 0x9400;                                            // 0x005649c8: ori $a2, $zero, 0x9400
    v1 = 0x40;                                                  // 0x005649cc: addiu $v1, $zero, 0x40
    g_0024af6c = 0;  // Global at 0x0024af6c (gp-0x6184)        // 0x005649d0: sw $zero, -0x6184($gp)
    g_0024af68 = v1;  // Global at 0x0024af68 (gp-0x6188)       // 0x005649d4: sh $v1, -0x6188($gp)
    a3 = 0x3f;                                                  // 0x005649d8: addiu $a3, $zero, 0x3f
    g_0024af70 = 0;  // Global at 0x0024af70 (gp-0x6180)        // 0x005649dc: sw $zero, -0x6180($gp)
    a2 = 0x3d << 16;                                            // 0x005649e0: lui $a2, 0x3d
    a0 = 0x39 << 16;                                            // 0x005649e4: lui $a0, 0x39
    a2 = 0x003c9220;  // a2 + -0x6de0                           // 0x005649e8: addiu $a2, $a2, -0x6de0
    a0 = 0x003880d0;  // a0 + -0x7f30                           // 0x005649ec: addiu $a0, $a0, -0x7f30
label_0x5649f0:
    a1 = a3 << 3;                                               // 0x005649f0: sll $a1, $a3, 3
    v1 = a3 << 2;                                               // 0x005649f4: sll $v1, $a3, 2
    a1 = a1 + a3;                                               // 0x005649f8: addu $a1, $a1, $a3
    v1 = a0 + v1;                                               // 0x005649fc: addu $v1, $a0, $v1
    a1 = a1 << 2;                                               // 0x00564a00: sll $a1, $a1, 2
    a1 = a1 + a3;                                               // 0x00564a04: addu $a1, $a1, $a3
    a1 = a1 << 4;                                               // 0x00564a08: sll $a1, $a1, 4
    a3 = a3 + -1;                                               // 0x00564a0c: addiu $a3, $a3, -1
    a1 = a2 + a1;                                               // 0x00564a10: addu $a1, $a2, $a1
    if (a3 >= 0) goto label_0x5649f0;                           // 0x00564a14: bgez $a3, 0x5649f0
    *(uint32_t*)(v1) = a1;                                      // 0x00564a18: sw $a1, 0($v1)
    ra = *(int64_t*)(sp);                                       // 0x00564a1c: ld $ra, 0($sp)
    return;                                                     // 0x00564a20: jr $ra
    sp = sp + 0x10;                                             // 0x00564a24: addiu $sp, $sp, 0x10
}