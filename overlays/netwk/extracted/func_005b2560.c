void func_005b2560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b2560: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005b2564: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b2568: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b256c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b2570: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2574: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005b2578: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005b257c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005b2580: move $s1, $zero
    goto label_0x5b25c0;                                        // 0x005b2584: b 0x5b25c0
    s0 = a1 & 0xff;                                             // 0x005b2588: andi $s0, $a1, 0xff
label_0x5b258c:
    v0 = v0 + s1;                                               // 0x005b258c: addu $v0, $v0, $s1
    v0 = v0 << 4;                                               // 0x005b2590: sll $v0, $v0, 4
    a0 = s3 + v0;                                               // 0x005b2594: addu $a0, $s3, $v0
    v0 = *(int8_t*)(a0);                                        // 0x005b2598: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x5b25bc;                           // 0x005b259c: beqz $v0, 0x5b25bc
    a1 = s2;                                                    // 0x005b25a0: move $a1, $s2
    func_0010b0e8();  // 10b0e8                                 // 0x005b25a4: jal 0x10b0e8
    a2 = 8;                                                     // 0x005b25a8: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x5b25bc;                           // 0x005b25ac: bnez $v0, 0x5b25bc
    /* nop */                                                   // 0x005b25b0: nop 
    goto label_0x5b25d0;                                        // 0x005b25b4: b 0x5b25d0
    v0 = s1;                                                    // 0x005b25b8: move $v0, $s1
label_0x5b25bc:
    s1 = s1 + 1;                                                // 0x005b25bc: addiu $s1, $s1, 1
label_0x5b25c0:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x005b25c0: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x5b258c;                           // 0x005b25c4: bnez $v0, 0x5b258c
    v0 = s1 << 1;                                               // 0x005b25c8: sll $v0, $s1, 1
    v0 = -1;                                                    // 0x005b25cc: addiu $v0, $zero, -1
label_0x5b25d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005b25d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b25d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b25d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b25dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b25e0: lq $s0, 0($sp)
    return;                                                     // 0x005b25e4: jr $ra
    sp = sp + 0x50;                                             // 0x005b25e8: addiu $sp, $sp, 0x50
}