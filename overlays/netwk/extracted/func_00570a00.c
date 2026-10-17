void func_00570a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00570a00: addiu $sp, $sp, -0xb0
    v1 = a0 & 0xffff;                                           // 0x00570a04: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x00570a08: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00570a0c: sq $s6, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00570a10: sq $s5, 0x80($sp)
    s6 = t2;                                                    // 0x00570a14: move $s6, $t2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00570a18: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00570a1c: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570a20: sq $s3, 0x60($sp)
    a0 = a2 & 0xffff;                                           // 0x00570a24: andi $a0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570a28: sq $s2, 0x50($sp)
    v1 = a0 - v1;                                               // 0x00570a2c: subu $v1, $a0, $v1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570a30: sq $s1, 0x40($sp)
    s4 = a1;                                                    // 0x00570a34: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570a38: sq $s0, 0x30($sp)
    s2 = a3;                                                    // 0x00570a3c: move $s2, $a3
    s1 = t0;                                                    // 0x00570a40: move $s1, $t0
    s0 = t1;                                                    // 0x00570a44: move $s0, $t1
    if (v1 <= 0) goto label_0x570ac4;                           // 0x00570a48: blez $v1, 0x570ac4
    s3 = a2;                                                    // 0x00570a4c: move $s3, $a2
    a0 = s2 & 0xffff;                                           // 0x00570a50: andi $a0, $s2, 0xffff
    v1 = s4 & 0xffff;                                           // 0x00570a54: andi $v1, $s4, 0xffff
    v1 = a0 - v1;                                               // 0x00570a58: subu $v1, $a0, $v1
    if (v1 > 0) goto label_0x570a6c;                            // 0x00570a5c: bgtz $v1, 0x570a6c
    /* nop */                                                   // 0x00570a60: nop 
    goto label_0x570ac8;                                        // 0x00570a64: b 0x570ac8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00570a68: ld $ra, 0xa0($sp)
label_0x570a6c:
    func_005721a0();  // 5721a0                                 // 0x00570a6c: jal 0x5721a0
    /* nop */                                                   // 0x00570a70: nop 
    if (v0 != 0) goto label_0x570ac4;                           // 0x00570a74: bnez $v0, 0x570ac4
    /* nop */                                                   // 0x00570a78: nop 
    a0 = s3 & 0xffff;                                           // 0x00570a7c: andi $a0, $s3, 0xffff
    func_005720e0();  // 5720e0                                 // 0x00570a80: jal 0x5720e0
    a1 = s2 & 0xffff;                                           // 0x00570a84: andi $a1, $s2, 0xffff
    *(uint64_t*)(sp) = 0;                                       // 0x00570a88: sd $zero, 0($sp)
    v0 = 0xff00 << 16;                                          // 0x00570a8c: lui $v0, 0xff00
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x00570a90: sd $zero, 8($sp)
    a2 = s5;                                                    // 0x00570a94: move $a2, $s5
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00570a98: sd $s1, 0x10($sp)
    a3 = s4;                                                    // 0x00570a9c: move $a3, $s4
    *(uint64_t*)((sp) + 0x18) = s0;                             // 0x00570aa0: sd $s0, 0x18($sp)
    t0 = s3;                                                    // 0x00570aa4: move $t0, $s3
    t1 = s2;                                                    // 0x00570aa8: move $t1, $s2
    a0 = 0xd;                                                   // 0x00570aac: addiu $a0, $zero, 0xd
    a1 = 5;                                                     // 0x00570ab0: addiu $a1, $zero, 5
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570ab4: ori $t2, $v0, 1
    t3 = 0x10;                                                  // 0x00570ab8: addiu $t3, $zero, 0x10
    func_00563530();  // 563530                                 // 0x00570abc: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = s6;                             // 0x00570ac0: sd $s6, 0x20($sp)
label_0x570ac4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00570ac4: ld $ra, 0xa0($sp)
label_0x570ac8:
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x00570ac8: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x00570acc: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00570ad0: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00570ad4: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00570ad8: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00570adc: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00570ae0: lq $s0, 0x30($sp)
    return;                                                     // 0x00570ae4: jr $ra
    sp = sp + 0xb0;                                             // 0x00570ae8: addiu $sp, $sp, 0xb0
}