void func_006d07e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d07e0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d07e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d07e8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d07ec: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d07f0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d07f4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d07f8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d07fc: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0800: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0804: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0808: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d080c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0810: move $s3, $t0
    if (v0 == 0) goto label_0x6d0858;                           // 0x006d0814: beqz $v0, 0x6d0858
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d0818: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006d081c: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006d0820: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006d0824: subu $a0, $s0, $s5
label_0x6d0828:
    a1 = s4;                                                    // 0x006d0828: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d082c: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0830: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d084c; }          // 0x006d0834: blezl $v0, 0x6d084c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0838: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d083c: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006d0840: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006d0844: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d0848: addiu $s0, $s0, 4
label_0x6d084c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d084c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0828;                           // 0x006d0850: bnez $v0, 0x6d0828
    a0 = s0 - s5;                                               // 0x006d0854: subu $a0, $s0, $s5
label_0x6d0858:
    s0 = *(int64_t*)(sp);                                       // 0x006d0858: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d085c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0860: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0864: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0868: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d086c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0870: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d0874: ld $ra, 0x30($sp)
    return;                                                     // 0x006d0878: jr $ra
    sp = sp + 0x40;                                             // 0x006d087c: addiu $sp, $sp, 0x40
}