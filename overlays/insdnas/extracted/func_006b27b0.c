void func_006b27b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b27b0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b27b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b27b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b27bc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b27c0: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b27c4: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b27c8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b27cc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006b27d0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b27d4: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006b27d8: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b27dc: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006b27e0: move $s2, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b27e4: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6b2858;                           // 0x006b27e8: beqz $v0, 0x6b2858
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b27ec: sd $ra, 0x38($sp)
    s6 = 0xff << 16;                                            // 0x006b27f0: lui $s6, 0xff
    s5 = 0xff00 << 16;                                          // 0x006b27f4: lui $s5, 0xff00
    a0 = s0 - s4;                                               // 0x006b27f8: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006b27fc: nop 
label_0x6b2800:
    a1 = s3;                                                    // 0x006b2800: move $a1, $s3
    func_006b1c48();  // 6b1c48                                 // 0x006b2804: jal 0x6b1c48
    a2 = s2;                                                    // 0x006b2808: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b284c; }          // 0x006b280c: blezl $v0, 0x6b284c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2810: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b2814: lw $v0, 0($s0)
    a1 = v0 << 0x10;                                            // 0x006b2818: sll $a1, $v0, 0x10
    v1 = v0 << 8;                                               // 0x006b281c: sll $v1, $v0, 8
    a0 = v0 >> 8;                                               // 0x006b2820: sra $a0, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006b2824: sra $v0, $v0, 0x10
    v1 = v1 & 0xff00;                                           // 0x006b2828: andi $v1, $v1, 0xff00
    a0 = a0 & s6;                                               // 0x006b282c: and $a0, $a0, $s6
    v0 = v0 & 0xff;                                             // 0x006b2830: andi $v0, $v0, 0xff
    a1 = a1 & s5;                                               // 0x006b2834: and $a1, $a1, $s5
    v1 = v1 | a0;                                               // 0x006b2838: or $v1, $v1, $a0
    v0 = v0 | a1;                                               // 0x006b283c: or $v0, $v0, $a1
    v1 = v1 | v0;                                               // 0x006b2840: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006b2844: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2848: addiu $s0, $s0, 4
label_0x6b284c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b284c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2800;                           // 0x006b2850: bnez $v0, 0x6b2800
    a0 = s0 - s4;                                               // 0x006b2854: subu $a0, $s0, $s4
label_0x6b2858:
    s0 = *(int64_t*)(sp);                                       // 0x006b2858: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b285c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2860: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b2864: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2868: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b286c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2870: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b2874: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b2878: ld $ra, 0x38($sp)
    return;                                                     // 0x006b287c: jr $ra
    sp = sp + 0x40;                                             // 0x006b2880: addiu $sp, $sp, 0x40
}