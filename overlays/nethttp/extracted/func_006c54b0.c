void func_006c54b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c54b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c54b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c54b8: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006c54bc: jal 0x6def58
    a0 = 0x58;                                                  // 0x006c54c0: addiu $a0, $zero, 0x58
    s0 = v0;                                                    // 0x006c54c4: move $s0, $v0
    if (s0 == 0) goto label_0x6c54e4;                           // 0x006c54c8: beqz $s0, 0x6c54e4
    v0 = 0;                                                     // 0x006c54cc: move $v0, $zero
    func_006c54f8();  // 6c54f8                                 // 0x006c54d0: jal 0x6c54f8
    a0 = s0;                                                    // 0x006c54d4: move $a0, $s0
    v1 = 1;                                                     // 0x006c54d8: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006c54dc: move $v0, $s0
    *(uint32_t*)((s0) + 0x50) = v1;                             // 0x006c54e0: sw $v1, 0x50($s0)
label_0x6c54e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c54e4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c54e8: ld $s0, 0($sp)
    return;                                                     // 0x006c54ec: jr $ra
    sp = sp + 0x20;                                             // 0x006c54f0: addiu $sp, $sp, 0x20
}