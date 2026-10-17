void func_006df540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df540: addiu $sp, $sp, -0x30
    v0 = -9;                                                    // 0x006df544: addiu $v0, $zero, -9
    t2 = t2 & v0;                                               // 0x006df548: and $t2, $t2, $v0
    *(uint32_t*)(sp) = a1;                                      // 0x006df54c: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006df550: sw $a2, 4($sp)
    a1 = sp;                                                    // 0x006df554: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df558: sd $ra, 0x20($sp)
    a2 = t2;                                                    // 0x006df55c: move $a2, $t2
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006df560: sw $t1, 0x10($sp)
    *(uint32_t*)((sp) + 0xc) = t0;                              // 0x006df564: sw $t0, 0xc($sp)
    *(uint32_t*)((sp) + 8) = a3;                                // 0x006df568: sw $a3, 8($sp)
    func_006df608();  // 6df608                                 // 0x006df56c: jal 0x6df608
    *(uint32_t*)((sp) + 0x14) = t2;                             // 0x006df570: sw $t2, 0x14($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df574: ld $ra, 0x20($sp)
    return;                                                     // 0x006df578: jr $ra
    sp = sp + 0x30;                                             // 0x006df57c: addiu $sp, $sp, 0x30
}