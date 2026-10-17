void func_006d0920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d0920: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d0924: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0928: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d092c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0930: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0934: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0938: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d093c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0940: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0944: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0948: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d094c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0950: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0954: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6d09b0;                           // 0x006d0958: beqz $v0, 0x6d09b0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006d095c: sd $ra, 0x38($sp)
    s2 = 7 << 16;                                               // 0x006d0960: lui $s2, 7
    s6 = 0xfff8 << 16;                                          // 0x006d0964: lui $s6, 0xfff8
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006d0968: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006d096c: subu $a0, $s0, $s5
label_0x6d0970:
    a1 = s4;                                                    // 0x006d0970: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0974: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0978: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d09a4; }          // 0x006d097c: blezl $v0, 0x6d09a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0980: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d0984: lw $v0, 0($s0)
    v1 = v0 << 0x13;                                            // 0x006d0988: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006d098c: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006d0990: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006d0994: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006d0998: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d099c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d09a0: addiu $s0, $s0, 4
label_0x6d09a4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d09a4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0970;                           // 0x006d09a8: bnez $v0, 0x6d0970
    a0 = s0 - s5;                                               // 0x006d09ac: subu $a0, $s0, $s5
label_0x6d09b0:
    s0 = *(int64_t*)(sp);                                       // 0x006d09b0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d09b4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d09b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d09bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d09c0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d09c4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d09c8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d09cc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006d09d0: ld $ra, 0x38($sp)
    return;                                                     // 0x006d09d4: jr $ra
    sp = sp + 0x40;                                             // 0x006d09d8: addiu $sp, $sp, 0x40
}