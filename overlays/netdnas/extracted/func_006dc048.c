void func_006dc048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dc048: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006dc04c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006dc050: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006dc054: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006dc058: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dc05c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006dc060: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006dc064: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x006dc068: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006dc06c: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x006dc070: move $s7, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006dc074: sd $s2, 0x10($sp)
    s5 = t0;                                                    // 0x006dc078: move $s5, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006dc07c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006dc080: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006dc084: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6dc120;                           // 0x006dc088: beqz $v0, 0x6dc120
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006dc08c: sd $ra, 0x48($sp)
    s4 = 0xa951 << 16;                                          // 0x006dc090: lui $s4, 0xa951
    s3 = 0xff << 16;                                            // 0x006dc094: lui $s3, 0xff
    fp = 0xff << 16;                                            // 0x006dc098: lui $fp, 0xff
    s2 = 0xff00 << 16;                                          // 0x006dc09c: lui $s2, 0xff00
    s4 = 0xa95128c3;  // s4 | 0x28c3                            // 0x006dc0a0: ori $s4, $s4, 0x28c3
    s3 = 0x00ffffff;  // s3 | 0xffff                            // 0x006dc0a4: ori $s3, $s3, 0xffff
    a0 = s0 - s7;                                               // 0x006dc0a8: subu $a0, $s0, $s7
    /* nop */                                                   // 0x006dc0ac: nop 
label_0x6dc0b0:
    a1 = s6;                                                    // 0x006dc0b0: move $a1, $s6
    func_006db330();  // 6db330                                 // 0x006dc0b4: jal 0x6db330
    a2 = s5;                                                    // 0x006dc0b8: move $a2, $s5
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6dc114; }          // 0x006dc0bc: blezl $v0, 0x6dc114
    /* (delay slot executed only when the branch above is taken) */  // 0x006dc0c0: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006dc0c4: lw $v1, 0($s0)
    a1 = v1 << 0x10;                                            // 0x006dc0c8: sll $a1, $v1, 0x10
    v0 = v1 << 8;                                               // 0x006dc0cc: sll $v0, $v1, 8
    a0 = v1 >> 8;                                               // 0x006dc0d0: sra $a0, $v1, 8
    v1 = v1 >> 0x10;                                            // 0x006dc0d4: sra $v1, $v1, 0x10
    v0 = v0 & 0xff00;                                           // 0x006dc0d8: andi $v0, $v0, 0xff00
    a0 = a0 & fp;                                               // 0x006dc0dc: and $a0, $a0, $fp
    v1 = v1 & 0xff;                                             // 0x006dc0e0: andi $v1, $v1, 0xff
    a1 = a1 & s2;                                               // 0x006dc0e4: and $a1, $a1, $s2
    v1 = v1 | a1;                                               // 0x006dc0e8: or $v1, $v1, $a1
    v0 = v0 | a0;                                               // 0x006dc0ec: or $v0, $v0, $a0
    v0 = v0 | v1;                                               // 0x006dc0f0: or $v0, $v0, $v1
    v0 = v0 ^ s4;                                               // 0x006dc0f4: xor $v0, $v0, $s4
    v1 = v0 << 0x18;                                            // 0x006dc0f8: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006dc0fc: sra $v0, $v0, 8
    v0 = v0 & s3;                                               // 0x006dc100: and $v0, $v0, $s3
    v1 = v1 & s2;                                               // 0x006dc104: and $v1, $v1, $s2
    v0 = v0 | v1;                                               // 0x006dc108: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006dc10c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006dc110: addiu $s0, $s0, 4
label_0x6dc114:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006dc114: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6dc0b0;                           // 0x006dc118: bnez $v0, 0x6dc0b0
    a0 = s0 - s7;                                               // 0x006dc11c: subu $a0, $s0, $s7
label_0x6dc120:
    s0 = *(int64_t*)(sp);                                       // 0x006dc120: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006dc124: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006dc128: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006dc12c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006dc130: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006dc134: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006dc138: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006dc13c: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006dc140: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006dc144: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006dc148: ld $ra, 0x48($sp)
    return;                                                     // 0x006dc14c: jr $ra
    sp = sp + 0x50;                                             // 0x006dc150: addiu $sp, $sp, 0x50
}