void func_006cdb28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cdb28: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cdb48;                          // 0x006cdb2c: bne $a1, $v0, 0x6cdb48
    a3 = 0;                                                     // 0x006cdb30: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdb34: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdb38: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006cdb3c: lw $a0, 8($v1)
    goto label_0x6cdbc0;                                        // 0x006cdb40: b 0x6cdbc0
    *(uint32_t*)(a2) = a0;                                      // 0x006cdb44: sw $a0, 0($a2)
label_0x6cdb48:
    v0 = 5;                                                     // 0x006cdb48: addiu $v0, $zero, 5
    if (a1 != v0) goto label_0x6cdb64;                          // 0x006cdb4c: bne $a1, $v0, 0x6cdb64
    v0 = 6;                                                     // 0x006cdb50: addiu $v0, $zero, 6
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdb54: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006cdb58: lw $v1, 0x80($v0)
    goto label_0x6cdbc0;                                        // 0x006cdb5c: b 0x6cdbc0
    *(uint32_t*)(a2) = v1;                                      // 0x006cdb60: sw $v1, 0($a2)
label_0x6cdb64:
    if (a1 != v0) goto label_0x6cdb80;                          // 0x006cdb64: bne $a1, $v0, 0x6cdb80
    v0 = 0xa;                                                   // 0x006cdb68: addiu $v0, $zero, 0xa
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdb6c: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdb70: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006cdb74: lw $a0, 0xc($v1)
    goto label_0x6cdbc0;                                        // 0x006cdb78: b 0x6cdbc0
    *(uint32_t*)(a2) = a0;                                      // 0x006cdb7c: sw $a0, 0($a2)
label_0x6cdb80:
    if (a1 != v0) goto label_0x6cdb9c;                          // 0x006cdb80: bne $a1, $v0, 0x6cdb9c
    v0 = 8;                                                     // 0x006cdb84: addiu $v0, $zero, 8
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdb88: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdb8c: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006cdb90: lw $a0, 4($v1)
    goto label_0x6cdbc0;                                        // 0x006cdb94: b 0x6cdbc0
    *(uint32_t*)(a2) = a0;                                      // 0x006cdb98: sw $a0, 0($a2)
label_0x6cdb9c:
    if (a1 != v0) { a3 = 0x2722; goto label_0x6cdbc0; }         // 0x006cdb9c: bnel $a1, $v0, 0x6cdbc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdba0: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdba4: lw $v0, 0x1c($a0)
    /* ldl $v1, 0x8f($v0) */                                    // 0x006cdba8: ldl $v1, 0x8f($v0)
    /* ldr $v1, 0x88($v0) */                                    // 0x006cdbac: ldr $v1, 0x88($v0)
    /* sdl $v1, 7($a2) */                                       // 0x006cdbb0: sdl $v1, 7($a2)
    /* sdr $v1, 0($a2) */                                       // 0x006cdbb4: sdr $v1, 0($a2)
    return;                                                     // 0x006cdbb8: jr $ra
    v0 = a3;                                                    // 0x006cdbbc: move $v0, $a3
label_0x6cdbc0:
    v0 = a3;                                                    // 0x006cdbc0: move $v0, $a3
    return;                                                     // 0x006cdbc4: jr $ra
}