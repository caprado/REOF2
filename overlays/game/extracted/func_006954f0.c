void func_006954f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006954f0: addiu $sp, $sp, -0x50
    v0 = 0x18;                                                  // 0x006954f4: addiu $v0, $zero, 0x18
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006954f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006954fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00695500: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00695504: move $s1, $a0
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x00695508: sw $v0, 0x44($sp)
    s0 = a1;                                                    // 0x0069550c: move $s0, $a1
    v0 = 0x16;                                                  // 0x00695510: addiu $v0, $zero, 0x16
    *(uint32_t*)((sp) + 0x38) = a2;                             // 0x00695514: sw $a2, 0x38($sp)
    *(uint32_t*)((sp) + 0x3c) = a3;                             // 0x00695518: sw $a3, 0x3c($sp)
    a1 = t1;                                                    // 0x0069551c: move $a1, $t1
    *(uint32_t*)((sp) + 0x40) = t0;                             // 0x00695520: sw $t0, 0x40($sp)
    a0 = sp + 0x30;                                             // 0x00695524: addiu $a0, $sp, 0x30
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00695528: sw $v0, 0x48($sp)
    *(uint32_t*)((sp) + 0x30) = s1;                             // 0x0069552c: sw $s1, 0x30($sp)
    func_00695630();  // 695630                                 // 0x00695530: jal 0x695630
    *(uint32_t*)((sp) + 0x34) = s0;                             // 0x00695534: sw $s0, 0x34($sp)
    a0 = s1;                                                    // 0x00695538: move $a0, $s1
    func_00695750();  // 695750                                 // 0x0069553c: jal 0x695750
    a1 = s0;                                                    // 0x00695540: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00695544: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00695548: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069554c: lq $s0, 0($sp)
    return;                                                     // 0x00695550: jr $ra
    sp = sp + 0x50;                                             // 0x00695554: addiu $sp, $sp, 0x50
}