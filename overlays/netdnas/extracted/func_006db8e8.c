void func_006db8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006db8e8: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006db8ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006db8f0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db8f4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006db8f8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db8fc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db900: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db904: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006db908: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db90c: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006db910: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db914: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006db918: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006db91c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006db920: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006db924: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6db9b4;                           // 0x006db928: beqz $v0, 0x6db9b4
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006db92c: sd $ra, 0x48($sp)
    s2 = 0xa951 << 16;                                          // 0x006db930: lui $s2, 0xa951
    fp = -0x100;                                                // 0x006db934: addiu $fp, $zero, -0x100
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006db938: ori $s2, $s2, 0x28c3
    s7 = 0xff << 16;                                            // 0x006db93c: lui $s7, 0xff
    s6 = 0xff00 << 16;                                          // 0x006db940: lui $s6, 0xff00
    a0 = s0 - s5;                                               // 0x006db944: subu $a0, $s0, $s5
label_0x6db948:
    a1 = s4;                                                    // 0x006db948: move $a1, $s4
    func_006db330();  // 6db330                                 // 0x006db94c: jal 0x6db330
    a2 = s3;                                                    // 0x006db950: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6db9a8; }          // 0x006db954: blezl $v0, 0x6db9a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006db958: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006db95c: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x006db960: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006db964: srl $v1, $v1, 0x18
    v0 = v0 & fp;                                               // 0x006db968: and $v0, $v0, $fp
    v0 = v0 | v1;                                               // 0x006db96c: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006db970: xor $v0, $v0, $s2
    v1 = v0 << 0x10;                                            // 0x006db974: sll $v1, $v0, 0x10
    a0 = v0 >> 8;                                               // 0x006db978: sra $a0, $v0, 8
    a1 = v0 << 8;                                               // 0x006db97c: sll $a1, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006db980: sra $v0, $v0, 0x10
    v1 = v1 & s7;                                               // 0x006db984: and $v1, $v1, $s7
    a0 = a0 & 0xff;                                             // 0x006db988: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x006db98c: or $v1, $v1, $a0
    a1 = a1 & s6;                                               // 0x006db990: and $a1, $a1, $s6
    v1 = v1 | a1;                                               // 0x006db994: or $v1, $v1, $a1
    v0 = v0 & 0xff00;                                           // 0x006db998: andi $v0, $v0, 0xff00
    v1 = v1 | v0;                                               // 0x006db99c: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006db9a0: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006db9a4: addiu $s0, $s0, 4
label_0x6db9a8:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006db9a8: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6db948;                           // 0x006db9ac: bnez $v0, 0x6db948
    a0 = s0 - s5;                                               // 0x006db9b0: subu $a0, $s0, $s5
label_0x6db9b4:
    s0 = *(int64_t*)(sp);                                       // 0x006db9b4: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006db9b8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db9bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db9c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db9c4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db9c8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db9cc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006db9d0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006db9d4: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006db9d8: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006db9dc: ld $ra, 0x48($sp)
    return;                                                     // 0x006db9e0: jr $ra
    sp = sp + 0x50;                                             // 0x006db9e4: addiu $sp, $sp, 0x50
}