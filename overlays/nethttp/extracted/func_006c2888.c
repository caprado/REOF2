void func_006c2888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2888: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c288c: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006c2890: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c2894: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2898: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006c289c: jal 0x6def58
    a0 = 0x48;                                                  // 0x006c28a0: addiu $a0, $zero, 0x48
    s0 = v0;                                                    // 0x006c28a4: move $s0, $v0
    if (s0 != 0) goto label_0x6c28d0;                           // 0x006c28a8: bnez $s0, 0x6c28d0
    a1 = s1;                                                    // 0x006c28ac: move $a1, $s1
    a0 = 0x20;                                                  // 0x006c28b0: addiu $a0, $zero, 0x20
    a1 = 0x67;                                                  // 0x006c28b4: addiu $a1, $zero, 0x67
    a2 = 0x21;                                                  // 0x006c28b8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006c28bc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c28c0: jal 0x6d3230
    t0 = 0;                                                     // 0x006c28c4: move $t0, $zero
    goto label_0x6c28f0;                                        // 0x006c28c8: b 0x6c28f0
    v0 = 0;                                                     // 0x006c28cc: move $v0, $zero
label_0x6c28d0:
    func_006c2908();  // 6c2908                                 // 0x006c28d0: jal 0x6c2908
    a0 = s0;                                                    // 0x006c28d4: move $a0, $s0
    if (v0 != 0) goto label_0x6c28f0;                           // 0x006c28d8: bnez $v0, 0x6c28f0
    v0 = s0;                                                    // 0x006c28dc: move $v0, $s0
    func_006defa8();  // 6defa8                                 // 0x006c28e0: jal 0x6defa8
    a0 = s0;                                                    // 0x006c28e4: move $a0, $s0
    s0 = 0;                                                     // 0x006c28e8: move $s0, $zero
    v0 = s0;                                                    // 0x006c28ec: move $v0, $s0
label_0x6c28f0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c28f0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c28f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c28f8: ld $s0, 0($sp)
    return;                                                     // 0x006c28fc: jr $ra
    sp = sp + 0x30;                                             // 0x006c2900: addiu $sp, $sp, 0x30
}