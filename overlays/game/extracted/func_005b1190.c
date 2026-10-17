void func_005b1190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005b1190: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b1194: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1198: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b119c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b11a0: move $s1, $a0
    s0 = a1;                                                    // 0x005b11a4: move $s0, $a1
    func_0018fba0();  // 18fba0                                 // 0x005b11a8: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x005b11ac: addiu $a0, $sp, 0x30
    a1 = (int64_t)s0 << 0x30;                                   // 0x005b11b0: dsll32 $a1, $s0, 0x10
    a0 = 0;                                                     // 0x005b11b4: move $a0, $zero
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b11b8: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x005b11bc: move $a2, $zero
    func_00343210();  // 343210                                 // 0x005b11c0: jal 0x343210
    a3 = sp + 0x30;                                             // 0x005b11c4: addiu $a3, $sp, 0x30
    at = 0x72 << 16;                                            // 0x005b11c8: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b11cc: lui $v0, 1
    a2 = g_0071f59c;  // Global at 0x0071f59c                   // 0x005b11d0: lbu $a2, -0xa64($at)
    a0 = sp + 0x30;                                             // 0x005b11d4: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x005b11d8: move $a1, $s1
    a3 = 0x5c;                                                  // 0x005b11dc: addiu $a3, $zero, 0x5c
    t0 = 0;                                                     // 0x005b11e0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b11e4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b11e8: ori $t1, $v0, 0xa193
    a0 = s1;                                                    // 0x005b11ec: move $a0, $s1
    a1 = s0;                                                    // 0x005b11f0: move $a1, $s0
    func_005b09f0();  // 5b09f0                                 // 0x005b11f4: jal 0x5b09f0
    a2 = 5;                                                     // 0x005b11f8: addiu $a2, $zero, 5
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b11fc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1200: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1204: lq $s0, 0($sp)
    return;                                                     // 0x005b1208: jr $ra
    sp = sp + 0x70;                                             // 0x005b120c: addiu $sp, $sp, 0x70
}