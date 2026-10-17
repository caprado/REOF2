void func_00141738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00141738: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0014173c: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x00141740: move $s0, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00141744: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00141748: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0014174c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00141750: move $s2, $a1
    a2 = s0;                                                    // 0x00141754: move $a2, $s0
    s0 = (int64_t)s0 << 0x20;                                   // 0x00141758: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x0014175c: dsra32 $s0, $s0, 0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00141760: sd $ra, 0x18($sp)
    func_00141628();  // 141628                                 // 0x00141764: jal 0x141628
    a1 = s1;                                                    // 0x00141768: move $a1, $s1
    func_0010ae00();  // 10ae00                                 // 0x0014176c: jal 0x10ae00
    a0 = s1;                                                    // 0x00141770: move $a0, $s1
    a1 = 0x22 << 16;                                            // 0x00141774: lui $a1, 0x22
    s0 = s0 - v0;                                               // 0x00141778: subu $s0, $s0, $v0
    a1 = 0x00226470;  // a1 + 0x6470                            // 0x0014177c: addiu $a1, $a1, 0x6470
    a2 = s0 + -1;                                               // 0x00141780: addiu $a2, $s0, -1
    func_0010af38();  // 10af38                                 // 0x00141784: jal 0x10af38
    a0 = s1;                                                    // 0x00141788: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x0014178c: jal 0x10ae00
    a0 = s1;                                                    // 0x00141790: move $a0, $s1
    a0 = s1;                                                    // 0x00141794: move $a0, $s1
    func_0010ae00();  // 10ae00                                 // 0x00141798: jal 0x10ae00
    s1 = s1 + v0;                                               // 0x0014179c: addu $s1, $s1, $v0
    a2 = 4;                                                     // 0x001417a0: addiu $a2, $zero, 4
    s0 = *(int64_t*)(sp);                                       // 0x001417a4: ld $s0, 0($sp)
    a2 = a2 - v0;                                               // 0x001417a8: subu $a2, $a2, $v0
    a0 = s2;                                                    // 0x001417ac: move $a0, $s2
    a1 = s1;                                                    // 0x001417b0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001417b4: ld $s1, 8($sp)
    a2 = (int64_t)a2 << 0x20;                                   // 0x001417b8: dsll32 $a2, $a2, 0
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001417bc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001417c0: ld $ra, 0x18($sp)
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x001417c4: dsrl32 $a2, $a2, 0
    return func_00141628();  // Tail call                       // 0x001417c8: j 0x141628
    sp = sp + 0x20;                                             // 0x001417cc: addiu $sp, $sp, 0x20
}