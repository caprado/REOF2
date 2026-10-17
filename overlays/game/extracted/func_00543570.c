void func_00543570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00543570: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00543574: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543578: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054357c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00543580: move $s0, $a0
    at = ((unsigned)s0 < (unsigned)0x200) ? 1 : 0;              // 0x00543584: sltiu $at, $s0, 0x200
    if (at == 0) goto label_0x543608;                           // 0x00543588: beqz $at, 0x543608
    s1 = a1;                                                    // 0x0054358c: move $s1, $a1
    func_001afb10();  // 1afb10                                 // 0x00543590: jal 0x1afb10
    /* nop */                                                   // 0x00543594: nop 
    a1 = 1;                                                     // 0x00543598: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5435e0;                          // 0x0054359c: bne $v0, $a1, 0x5435e0
    a0 = s0 & 0x1f;                                             // 0x005435a0: andi $a0, $s0, 0x1f
    a0 = s0 & 0x1f;                                             // 0x005435a4: andi $a0, $s0, 0x1f
    v1 = s1 & 0xff;                                             // 0x005435a8: andi $v1, $s1, 0xff
    a0 = a1 << a0;                                              // 0x005435ac: sllv $a0, $a1, $a0
    a2 = ~(a0 | 0);                                             // 0x005435b0: nor $a2, $a0, $zero
    a1 = v1 << 6;                                               // 0x005435b4: sll $a1, $v1, 6
    a0 = 0x49 << 16;                                            // 0x005435b8: lui $a0, 0x49
    v1 = (unsigned)s0 >> 5;                                     // 0x005435bc: srl $v1, $s0, 5
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x005435c0: addiu $a0, $a0, -0x190
    v1 = v1 << 2;                                               // 0x005435c4: sll $v1, $v1, 2
    a0 = a0 + a1;                                               // 0x005435c8: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x005435cc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x005435d0: lw $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x005435d4: and $v1, $v1, $a2
    goto label_0x543608;                                        // 0x005435d8: b 0x543608
    *(uint32_t*)(a0) = v1;                                      // 0x005435dc: sw $v1, 0($a0)
label_0x5435e0:
    v1 = (unsigned)s0 >> 5;                                     // 0x005435e0: srl $v1, $s0, 5
    a1 = a1 << a0;                                              // 0x005435e4: sllv $a1, $a1, $a0
    a0 = v1 << 2;                                               // 0x005435e8: sll $a0, $v1, 2
    a1 = ~(a1 | 0);                                             // 0x005435ec: nor $a1, $a1, $zero
    v1 = 0x49 << 16;                                            // 0x005435f0: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x005435f4: addiu $v1, $v1, -0x190
    a0 = v1 + a0;                                               // 0x005435f8: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x005435fc: lw $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x00543600: and $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x00543604: sw $v1, 0($a0)
label_0x543608:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00543608: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054360c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543610: lq $s0, 0($sp)
    return;                                                     // 0x00543614: jr $ra
    sp = sp + 0x30;                                             // 0x00543618: addiu $sp, $sp, 0x30
}