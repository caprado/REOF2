void func_0059d080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059d080: addiu $sp, $sp, -0x20
    v0 = a0 & 0xffff;                                           // 0x0059d084: andi $v0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059d088: sd $ra, 0x10($sp)
    v0 = v0 >> 8;                                               // 0x0059d08c: sra $v0, $v0, 8
    *(vec128_t*)(sp) = s0;                                      // 0x0059d090: sq $s0, 0($sp)
    s0 = a0 & 0xff;                                             // 0x0059d094: andi $s0, $a0, 0xff
    func_0059d030();  // 59d030                                 // 0x0059d098: jal 0x59d030
    a0 = v0 & 0xff;                                             // 0x0059d09c: andi $a0, $v0, 0xff
    if (v0 != 0) goto label_0x59d0b0;                           // 0x0059d0a0: bnez $v0, 0x59d0b0
    v1 = s0 & 0xff;                                             // 0x0059d0a4: andi $v1, $s0, 0xff
    goto label_0x59d0e0;                                        // 0x0059d0a8: b 0x59d0e0
    v0 = 0;                                                     // 0x0059d0ac: move $v0, $zero
label_0x59d0b0:
    v0 = (v1 < 0x40) ? 1 : 0;                                   // 0x0059d0b0: slti $v0, $v1, 0x40
    if (v0 != 0) goto label_0x59d0d4;                           // 0x0059d0b4: bnez $v0, 0x59d0d4
    v0 = 0;                                                     // 0x0059d0b8: move $v0, $zero
    at = (v1 < 0xfd) ? 1 : 0;                                   // 0x0059d0bc: slti $at, $v1, 0xfd
    if (at == 0) goto label_0x59d0d0;                           // 0x0059d0c0: beqz $at, 0x59d0d0
    v0 = 0x7f;                                                  // 0x0059d0c4: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x59d0dc;                          // 0x0059d0c8: bne $v1, $v0, 0x59d0dc
    /* nop */                                                   // 0x0059d0cc: nop 
label_0x59d0d0:
    v0 = 0;                                                     // 0x0059d0d0: move $v0, $zero
label_0x59d0d4:
    goto label_0x59d0e4;                                        // 0x0059d0d4: b 0x59d0e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d0d8: ld $ra, 0x10($sp)
label_0x59d0dc:
    v0 = 1;                                                     // 0x0059d0dc: addiu $v0, $zero, 1
label_0x59d0e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d0e0: ld $ra, 0x10($sp)
label_0x59d0e4:
    s0 = *(vec128_t*)(sp);                                      // 0x0059d0e4: lq $s0, 0($sp)
    return;                                                     // 0x0059d0e8: jr $ra
    sp = sp + 0x20;                                             // 0x0059d0ec: addiu $sp, $sp, 0x20
}