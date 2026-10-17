void func_006b85c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b85c8: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006b85cc: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b85d0: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x006b85d4: move $s0, $a1
    v0 = sp + 0x10;                                             // 0x006b85d8: addiu $v0, $sp, 0x10
    a1 = sp;                                                    // 0x006b85dc: move $a1, $sp
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b85e0: sd $ra, 0x28($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x006b85e4: sw $v0, 0($sp)
    func_006b8868();  // 6b8868                                 // 0x006b85e8: jal 0x6b8868
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006b85ec: sw $v1, 4($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b8610; }  // 0x006b85f0: bnezl $v0, 0x6b8610
    /* (delay slot executed only when the branch above is taken) */  // 0x006b85f4: ld $s0, 0x20($sp)
    v1 = *(uint8_t*)((sp) + 0x10);                              // 0x006b85f8: lbu $v1, 0x10($sp)
    a0 = *(uint8_t*)((sp) + 0x11);                              // 0x006b85fc: lbu $a0, 0x11($sp)
    v1 = v1 << 8;                                               // 0x006b8600: sll $v1, $v1, 8
    a0 = a0 | v1;                                               // 0x006b8604: or $a0, $a0, $v1
    *(uint16_t*)(s0) = a0;                                      // 0x006b8608: sh $a0, 0($s0)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b860c: ld $s0, 0x20($sp)
label_0x6b8610:
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8610: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8614: jr $ra
    sp = sp + 0x30;                                             // 0x006b8618: addiu $sp, $sp, 0x30
}