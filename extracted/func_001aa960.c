void func_001aa960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x001aa960: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001aa964: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001aa968: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001aa96c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001aa970: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001aa974: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x001aa978: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x001aa97c: sq $s0, 0($sp)
    if (s3 == 0) goto label_0x1aa9d8;                           // 0x001aa980: beqz $s3, 0x1aa9d8
    s1 = a3;                                                    // 0x001aa984: move $s1, $a3
    s0 = a1;                                                    // 0x001aa988: move $s0, $a1
    a0 = sp + 0x50;                                             // 0x001aa98c: addiu $a0, $sp, 0x50
    func_00107ab8();  // 107ab8                                 // 0x001aa990: jal 0x107ab8
    a2 = 0x80;                                                  // 0x001aa994: addiu $a2, $zero, 0x80
    a0 = *(int32_t*)((sp) + 0x64);                              // 0x001aa998: lw $a0, 0x64($sp)
    if (a0 == 0) goto label_0x1aa9d8;                           // 0x001aa99c: beqz $a0, 0x1aa9d8
    /* nop */                                                   // 0x001aa9a0: nop 
    v1 = *(int32_t*)((sp) + 0x74);                              // 0x001aa9a4: lw $v1, 0x74($sp)
    if (v1 != 0) goto label_0x1aa9bc;                           // 0x001aa9a8: bnez $v1, 0x1aa9bc
    a2 = s0 + a0;                                               // 0x001aa9ac: addu $a2, $s0, $a0
    goto label_0x1aa9dc;                                        // 0x001aa9b0: b 0x1aa9dc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001aa9b4: ld $ra, 0x40($sp)
    a2 = s0 + a0;                                               // 0x001aa9b8: addu $a2, $s0, $a0
label_0x1aa9bc:
    a1 = s2 & 0xff;                                             // 0x001aa9bc: andi $a1, $s2, 0xff
    a0 = s3;                                                    // 0x001aa9c0: move $a0, $s3
    t0 = s1;                                                    // 0x001aa9c4: move $t0, $s1
    func_001d61c0();  // 1d61c0                                 // 0x001aa9c8: jal 0x1d61c0
    a3 = 0;                                                     // 0x001aa9cc: move $a3, $zero
    func_0018db10();  // 18db10                                 // 0x001aa9d0: jal 0x18db10
    /* nop */                                                   // 0x001aa9d4: nop 
label_0x1aa9d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001aa9d8: ld $ra, 0x40($sp)
label_0x1aa9dc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001aa9dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001aa9e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001aa9e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001aa9e8: lq $s0, 0($sp)
    return;                                                     // 0x001aa9ec: jr $ra
    sp = sp + 0xd0;                                             // 0x001aa9f0: addiu $sp, $sp, 0xd0
}