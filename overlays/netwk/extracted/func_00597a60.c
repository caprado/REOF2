void func_00597a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00597a60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00597a64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00597a68: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 1);                                 // 0x00597a6c: lbu $a2, 1($a0)
    a1 = *(uint8_t*)(a0);                                       // 0x00597a70: lbu $a1, 0($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00597a74: lbu $v1, 2($a0)
    a2 = a2 << 8;                                               // 0x00597a78: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x00597a7c: addu $a1, $a1, $a2
    a1 = a1 & 0xffff;                                           // 0x00597a80: andi $a1, $a1, 0xffff
    v1 = a0 + v1;                                               // 0x00597a84: addu $v1, $a0, $v1
    s0 = a0 + a1;                                               // 0x00597a88: addu $s0, $a0, $a1
    goto label_0x597abc;                                        // 0x00597a8c: b 0x597abc
    a0 = v1 + 3;                                                // 0x00597a90: addiu $a0, $v1, 3
label_0x597a94:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00597a94: sb $zero, 1($a0)
    a0 = a0 + 2;                                                // 0x00597a98: addiu $a0, $a0, 2
    v0 = *(uint8_t*)(a0);                                       // 0x00597a9c: lbu $v0, 0($a0)
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00597aa0: slti $at, $v0, 0xc
    if (at == 0) goto label_0x597ab0;                           // 0x00597aa4: beqz $at, 0x597ab0
    a1 = s0;                                                    // 0x00597aa8: move $a1, $s0
    a0 = a0 + 1;                                                // 0x00597aac: addiu $a0, $a0, 1
label_0x597ab0:
    func_00597010();  // 597010                                 // 0x00597ab0: jal 0x597010
    /* nop */                                                   // 0x00597ab4: nop 
    a0 = v0;                                                    // 0x00597ab8: move $a0, $v0
label_0x597abc:
    v1 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x00597abc: sltu $v1, $a0, $s0
    if (v1 != 0) goto label_0x597a94;                           // 0x00597ac0: bnez $v1, 0x597a94
    /* nop */                                                   // 0x00597ac4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00597ac8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597acc: lq $s0, 0($sp)
    return;                                                     // 0x00597ad0: jr $ra
    sp = sp + 0x20;                                             // 0x00597ad4: addiu $sp, $sp, 0x20
}