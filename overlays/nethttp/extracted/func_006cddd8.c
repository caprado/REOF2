void func_006cddd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cddd8: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cddf8;                          // 0x006cdddc: bne $a1, $v0, 0x6cddf8
    a3 = 0;                                                     // 0x006cdde0: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdde4: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cdde8: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006cddec: lw $a0, 8($v1)
    goto label_0x6cde70;                                        // 0x006cddf0: b 0x6cde70
    *(uint32_t*)(a2) = a0;                                      // 0x006cddf4: sw $a0, 0($a2)
label_0x6cddf8:
    v0 = 5;                                                     // 0x006cddf8: addiu $v0, $zero, 5
    if (a1 != v0) goto label_0x6cde14;                          // 0x006cddfc: bne $a1, $v0, 0x6cde14
    v0 = 6;                                                     // 0x006cde00: addiu $v0, $zero, 6
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde04: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006cde08: lw $v1, 0x80($v0)
    goto label_0x6cde70;                                        // 0x006cde0c: b 0x6cde70
    *(uint32_t*)(a2) = v1;                                      // 0x006cde10: sw $v1, 0($a2)
label_0x6cde14:
    if (a1 != v0) goto label_0x6cde30;                          // 0x006cde14: bne $a1, $v0, 0x6cde30
    v0 = 0xa;                                                   // 0x006cde18: addiu $v0, $zero, 0xa
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde1c: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cde20: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x006cde24: lw $a0, 0xc($v1)
    goto label_0x6cde70;                                        // 0x006cde28: b 0x6cde70
    *(uint32_t*)(a2) = a0;                                      // 0x006cde2c: sw $a0, 0($a2)
label_0x6cde30:
    if (a1 != v0) goto label_0x6cde4c;                          // 0x006cde30: bne $a1, $v0, 0x6cde4c
    v0 = 8;                                                     // 0x006cde34: addiu $v0, $zero, 8
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde38: lw $v0, 0x1c($a0)
    v1 = *(int32_t*)(v0);                                       // 0x006cde3c: lw $v1, 0($v0)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006cde40: lw $a0, 4($v1)
    goto label_0x6cde70;                                        // 0x006cde44: b 0x6cde70
    *(uint32_t*)(a2) = a0;                                      // 0x006cde48: sw $a0, 0($a2)
label_0x6cde4c:
    if (a1 != v0) { a3 = 0x2722; goto label_0x6cde70; }         // 0x006cde4c: bnel $a1, $v0, 0x6cde70
    /* (delay slot executed only when the branch above is taken) */  // 0x006cde50: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde54: lw $v0, 0x1c($a0)
    /* ldl $v1, 0x8f($v0) */                                    // 0x006cde58: ldl $v1, 0x8f($v0)
    /* ldr $v1, 0x88($v0) */                                    // 0x006cde5c: ldr $v1, 0x88($v0)
    /* sdl $v1, 7($a2) */                                       // 0x006cde60: sdl $v1, 7($a2)
    /* sdr $v1, 0($a2) */                                       // 0x006cde64: sdr $v1, 0($a2)
    return;                                                     // 0x006cde68: jr $ra
    v0 = a3;                                                    // 0x006cde6c: move $v0, $a3
label_0x6cde70:
    v0 = a3;                                                    // 0x006cde70: move $v0, $a3
    return;                                                     // 0x006cde74: jr $ra
}