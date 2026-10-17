void func_006bc750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc750: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bc754: sd $ra, 0($sp)
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x006bc758: lhu $v0, 0xbc8($a0)
    if (v0 == 0) goto label_0x6bc770;                           // 0x006bc75c: beqz $v0, 0x6bc770
    v1 = v0 & 0xffff;                                           // 0x006bc760: andi $v1, $v0, 0xffff
    v0 = 0x5b;                                                  // 0x006bc764: addiu $v0, $zero, 0x5b
    if (v1 != v0) goto label_0x6bc798;                          // 0x006bc768: bne $v1, $v0, 0x6bc798
    a1 = 0;                                                     // 0x006bc76c: move $a1, $zero
label_0x6bc770:
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006bc770: lbu $v1, 0xbb0($a0)
    v0 = 0x74 << 16;                                            // 0x006bc774: lui $v0, 0x74
    v0 = 0x00740ad0;  // v0 + 0xad0                             // 0x006bc778: addiu $v0, $v0, 0xad0
    v1 = v1 << 2;                                               // 0x006bc77c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006bc780: addu $v0, $v0, $v1
    a2 = *(int32_t*)(v0);                                       // 0x006bc784: lw $a2, 0($v0)
    func_001b98f0();  // 1b98f0                                 // 0x006bc788: jal 0x1b98f0
    a1 = 0;                                                     // 0x006bc78c: move $a1, $zero
    goto label_0x6bc7a4;                                        // 0x006bc790: b 0x6bc7a4
    ra = *(int64_t*)(sp);                                       // 0x006bc794: ld $ra, 0($sp)
label_0x6bc798:
    func_001b98f0();  // 1b98f0                                 // 0x006bc798: jal 0x1b98f0
    a2 = 0xbd;                                                  // 0x006bc79c: addiu $a2, $zero, 0xbd
    ra = *(int64_t*)(sp);                                       // 0x006bc7a0: ld $ra, 0($sp)
label_0x6bc7a4:
    return;                                                     // 0x006bc7a4: jr $ra
    sp = sp + 0x10;                                             // 0x006bc7a8: addiu $sp, $sp, 0x10
}