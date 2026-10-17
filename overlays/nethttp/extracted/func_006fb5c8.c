void func_006fb5c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fb5c8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb5cc: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb5d0: sd $s3, 0x30($sp)
    s1 = a1;                                                    // 0x006fb5d4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb5d8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fb5dc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fb5e0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fb5e4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fb5e8: sd $ra, 0x40($sp)
    func_006c9b40();  // 6c9b40                                 // 0x006fb5ec: jal 0x6c9b40
    *(uint8_t*)(s1) = 0;                                        // 0x006fb5f0: sb $zero, 0($s1)
    func_006c2888();  // 6c2888                                 // 0x006fb5f4: jal 0x6c2888
    a0 = v0;                                                    // 0x006fb5f8: move $a0, $v0
    s0 = v0;                                                    // 0x006fb5fc: move $s0, $v0
    if (s0 == 0) { v0 = 0; goto label_0x6fb638; }               // 0x006fb600: beqzl $s0, 0x6fb638
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb604: move $v0, $zero
    func_006fb0c0();  // 6fb0c0                                 // 0x006fb608: jal 0x6fb0c0
    a0 = s2;                                                    // 0x006fb60c: move $a0, $s2
    a1 = v0;                                                    // 0x006fb610: move $a1, $v0
    func_006d5010();  // 6d5010                                 // 0x006fb614: jal 0x6d5010
    a0 = s0;                                                    // 0x006fb618: move $a0, $s0
    a2 = s3;                                                    // 0x006fb61c: move $a2, $s3
    a0 = s0;                                                    // 0x006fb620: move $a0, $s0
    func_006c2d48();  // 6c2d48                                 // 0x006fb624: jal 0x6c2d48
    a1 = s1;                                                    // 0x006fb628: move $a1, $s1
    func_006c29d0();  // 6c29d0                                 // 0x006fb62c: jal 0x6c29d0
    a0 = s0;                                                    // 0x006fb630: move $a0, $s0
    v0 = s1;                                                    // 0x006fb634: move $v0, $s1
label_0x6fb638:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb638: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fb63c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb640: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb644: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb648: ld $s0, 0($sp)
    return;                                                     // 0x006fb64c: jr $ra
    sp = sp + 0x50;                                             // 0x006fb650: addiu $sp, $sp, 0x50
}