void func_006dbf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dbf70: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006dbf74: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dbf78: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dbf7c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dbf80: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dbf84: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dbf88: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dbf8c: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x006dbf90: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dbf94: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006dbf98: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dbf9c: sd $s2, 0x10($sp)
    s4 = t0;                                                    // 0x006dbfa0: move $s4, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dbfa4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006dbfa8: sd $s7, 0x38($sp)
    if (v0 == 0) goto label_0x6dc014;                           // 0x006dbfac: beqz $v0, 0x6dc014
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006dbfb0: sd $ra, 0x40($sp)
    s3 = 0x9f8 << 16;                                           // 0x006dbfb4: lui $s3, 0x9f8
    s2 = 7 << 16;                                               // 0x006dbfb8: lui $s2, 7
    s3 = 0x09f8ed17;  // s3 | 0xed17                            // 0x006dbfbc: ori $s3, $s3, 0xed17
    s2 = 0x0007ffff;  // s2 | 0xffff                            // 0x006dbfc0: ori $s2, $s2, 0xffff
    s7 = 0xfff8 << 16;                                          // 0x006dbfc4: lui $s7, 0xfff8
    a0 = s0 - s6;                                               // 0x006dbfc8: subu $a0, $s0, $s6
    /* nop */                                                   // 0x006dbfcc: nop 
label_0x6dbfd0:
    a1 = s5;                                                    // 0x006dbfd0: move $a1, $s5
    func_006db330();  // 6db330                                 // 0x006dbfd4: jal 0x6db330
    a2 = s4;                                                    // 0x006dbfd8: move $a2, $s4
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dc008; }          // 0x006dbfdc: blezl $v0, 0x6dc008
    /* (delay slot executed only when the branch above is taken) */  // 0x006dbfe0: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006dbfe4: lw $v0, 0($s0)
    v0 = v0 ^ s3;                                               // 0x006dbfe8: xor $v0, $v0, $s3
    v1 = v0 << 0x13;                                            // 0x006dbfec: sll $v1, $v0, 0x13
    v0 = v0 >> 0xd;                                             // 0x006dbff0: sra $v0, $v0, 0xd
    v0 = v0 & s2;                                               // 0x006dbff4: and $v0, $v0, $s2
    v1 = v1 & s7;                                               // 0x006dbff8: and $v1, $v1, $s7
    v0 = v0 | v1;                                               // 0x006dbffc: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006dc000: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dc004: addiu $s0, $s0, 4
label_0x6dc008:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dc008: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dbfd0;                           // 0x006dc00c: bnez $v0, 0x6dbfd0
    a0 = s0 - s6;                                               // 0x006dc010: subu $a0, $s0, $s6
label_0x6dc014:
    s0 = *(int64_t*)(sp);                                       // 0x006dc014: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dc018: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dc01c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dc020: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dc024: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dc028: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dc02c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dc030: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006dc034: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006dc038: ld $ra, 0x40($sp)
    return;                                                     // 0x006dc03c: jr $ra
    sp = sp + 0x50;                                             // 0x006dc040: addiu $sp, $sp, 0x50
}