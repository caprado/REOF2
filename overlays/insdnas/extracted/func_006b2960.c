void func_006b2960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2960: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006b2964: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2968: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b296c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2970: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2974: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2978: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b297c: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x006b2980: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b2984: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x006b2988: move $s7, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b298c: sd $s2, 0x10($sp)
    s5 = t0;                                                    // 0x006b2990: move $s5, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2994: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b2998: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b299c: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6b2a38;                           // 0x006b29a0: beqz $v0, 0x6b2a38
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b29a4: sd $ra, 0x48($sp)
    s4 = 0xa951 << 16;                                          // 0x006b29a8: lui $s4, 0xa951
    s3 = 0xff << 16;                                            // 0x006b29ac: lui $s3, 0xff
    fp = 0xff << 16;                                            // 0x006b29b0: lui $fp, 0xff
    s2 = 0xff00 << 16;                                          // 0x006b29b4: lui $s2, 0xff00
    s4 = 0xa95128c3;  // s4 | 0x28c3                            // 0x006b29b8: ori $s4, $s4, 0x28c3
    s3 = 0x00ffffff;  // s3 | 0xffff                            // 0x006b29bc: ori $s3, $s3, 0xffff
    a0 = s0 - s7;                                               // 0x006b29c0: subu $a0, $s0, $s7
    /* nop */                                                   // 0x006b29c4: nop 
label_0x6b29c8:
    a1 = s6;                                                    // 0x006b29c8: move $a1, $s6
    func_006b1c48();  // 6b1c48                                 // 0x006b29cc: jal 0x6b1c48
    a2 = s5;                                                    // 0x006b29d0: move $a2, $s5
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2a2c; }          // 0x006b29d4: blezl $v0, 0x6b2a2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b29d8: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006b29dc: lw $v1, 0($s0)
    a1 = v1 << 0x10;                                            // 0x006b29e0: sll $a1, $v1, 0x10
    v0 = v1 << 8;                                               // 0x006b29e4: sll $v0, $v1, 8
    a0 = v1 >> 8;                                               // 0x006b29e8: sra $a0, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006b29ec: sra $v1, $v1, 0x10
    v0 = v0 & 0xff00;                                           // 0x006b29f0: andi $v0, $v0, 0xff00
    a0 = a0 & fp;                                               // 0x006b29f4: and $a0, $a0, $fp
    v1 = v1 & 0xff;                                             // 0x006b29f8: andi $v1, $v1, 0xff
    a1 = a1 & s2;                                               // 0x006b29fc: and $a1, $a1, $s2
    v1 = v1 | a1;                                               // 0x006b2a00: or $v1, $v1, $a1
    v0 = v0 | a0;                                               // 0x006b2a04: or $v0, $v0, $a0
    v0 = v0 | v1;                                               // 0x006b2a08: or $v0, $v0, $v1
    v0 = v0 ^ s4;                                               // 0x006b2a0c: xor $v0, $v0, $s4
    v1 = v0 << 0x18;                                            // 0x006b2a10: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006b2a14: sra $v0, $v0, 8
    v0 = v0 & s3;                                               // 0x006b2a18: and $v0, $v0, $s3
    v1 = v1 & s2;                                               // 0x006b2a1c: and $v1, $v1, $s2
    v0 = v0 | v1;                                               // 0x006b2a20: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b2a24: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2a28: addiu $s0, $s0, 4
label_0x6b2a2c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2a2c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b29c8;                           // 0x006b2a30: bnez $v0, 0x6b29c8
    a0 = s0 - s7;                                               // 0x006b2a34: subu $a0, $s0, $s7
label_0x6b2a38:
    s0 = *(int64_t*)(sp);                                       // 0x006b2a38: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2a3c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2a40: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2a44: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2a48: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2a4c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2a50: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b2a54: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b2a58: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b2a5c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b2a60: ld $ra, 0x48($sp)
    return;                                                     // 0x006b2a64: jr $ra
    sp = sp + 0x50;                                             // 0x006b2a68: addiu $sp, $sp, 0x50
}