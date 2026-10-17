void func_006cba10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cba10: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006cba14: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cba18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cba1c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x006cba20: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x006cba24: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006cba28: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x6cba98;                          // 0x006cba2c: beq $a1, $v1, 0x6cba98
    s0 = a0;                                                    // 0x006cba30: move $s0, $a0
    v1 = 4;                                                     // 0x006cba34: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6cba9c;                          // 0x006cba38: beq $a1, $v1, 0x6cba9c
    a0 = s0;                                                    // 0x006cba3c: move $a0, $s0
    v1 = 3;                                                     // 0x006cba40: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6cba98;                          // 0x006cba44: beq $a1, $v1, 0x6cba98
    v1 = 2;                                                     // 0x006cba48: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6cba98;                          // 0x006cba4c: beq $a1, $v1, 0x6cba98
    a0 = 1;                                                     // 0x006cba50: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6cba64;                          // 0x006cba54: beq $a1, $a0, 0x6cba64
    /* nop */                                                   // 0x006cba58: nop 
    goto label_0x6cba98;                                        // 0x006cba5c: b 0x6cba98
    /* nop */                                                   // 0x006cba60: nop 
label_0x6cba64:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006cba64: lbu $v1, 9($s0)
    if (v1 == a0) goto label_0x6cba90;                          // 0x006cba68: beq $v1, $a0, 0x6cba90
    /* nop */                                                   // 0x006cba6c: nop 
    if (v1 == 0) goto label_0x6cba80;                           // 0x006cba70: beqz $v1, 0x6cba80
    /* nop */                                                   // 0x006cba74: nop 
    goto label_0x6cba98;                                        // 0x006cba78: b 0x6cba98
    /* nop */                                                   // 0x006cba7c: nop 
label_0x6cba80:
    func_00611550();  // 611550                                 // 0x006cba80: jal 0x611550
    /* nop */                                                   // 0x006cba84: nop 
    goto label_0x6cba98;                                        // 0x006cba88: b 0x6cba98
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006cba8c: sh $v0, 0xe($s0)
label_0x6cba90:
    v1 = 0x5a;                                                  // 0x006cba90: addiu $v1, $zero, 0x5a
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cba94: sh $v1, 0xe($s0)
label_0x6cba98:
    a0 = s0;                                                    // 0x006cba98: move $a0, $s0
label_0x6cba9c:
    func_006cb9f0();  // 6cb9f0                                 // 0x006cba9c: jal 0x6cb9f0
    /* nop */                                                   // 0x006cbaa0: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cbaa4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cbaa8: lq $s0, 0($sp)
    return;                                                     // 0x006cbaac: jr $ra
    sp = sp + 0x20;                                             // 0x006cbab0: addiu $sp, $sp, 0x20
}