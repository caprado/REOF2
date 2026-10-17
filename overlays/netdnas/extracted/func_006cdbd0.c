void func_006cdbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cdbd0: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cdbf0;                          // 0x006cdbd4: bne $a1, $v0, 0x6cdbf0
    a3 = 0;                                                     // 0x006cdbd8: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdbdc: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cdbe0: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cdbe4: lw $v1, 0($v0)
    goto label_0x6cdc68;                                        // 0x006cdbe8: b 0x6cdc68
    *(uint32_t*)((v1) + 8) = a0;                                // 0x006cdbec: sw $a0, 8($v1)
label_0x6cdbf0:
    v0 = 5;                                                     // 0x006cdbf0: addiu $v0, $zero, 5
    if (a1 != v0) goto label_0x6cdc0c;                          // 0x006cdbf4: bne $a1, $v0, 0x6cdc0c
    v0 = 6;                                                     // 0x006cdbf8: addiu $v0, $zero, 6
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdbfc: lw $v1, 0x1c($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006cdc00: lw $v0, 0($a2)
    goto label_0x6cdc68;                                        // 0x006cdc04: b 0x6cdc68
    *(uint32_t*)((v1) + 0x80) = v0;                             // 0x006cdc08: sw $v0, 0x80($v1)
label_0x6cdc0c:
    if (a1 != v0) goto label_0x6cdc28;                          // 0x006cdc0c: bne $a1, $v0, 0x6cdc28
    v0 = 0xa;                                                   // 0x006cdc10: addiu $v0, $zero, 0xa
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdc14: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cdc18: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cdc1c: lw $v1, 0($v0)
    goto label_0x6cdc68;                                        // 0x006cdc20: b 0x6cdc68
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x006cdc24: sw $a0, 0xc($v1)
label_0x6cdc28:
    if (a1 != v0) goto label_0x6cdc44;                          // 0x006cdc28: bne $a1, $v0, 0x6cdc44
    v0 = 8;                                                     // 0x006cdc2c: addiu $v0, $zero, 8
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdc30: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cdc34: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cdc38: lw $v1, 0($v0)
    goto label_0x6cdc68;                                        // 0x006cdc3c: b 0x6cdc68
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006cdc40: sw $a0, 4($v1)
label_0x6cdc44:
    if (a1 != v0) { a3 = 0x2722; goto label_0x6cdc68; }         // 0x006cdc44: bnel $a1, $v0, 0x6cdc68
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdc48: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdc4c: lw $v0, 0x1c($a0)
    /* ldl $v1, 7($a2) */                                       // 0x006cdc50: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x006cdc54: ldr $v1, 0($a2)
    /* sdl $v1, 0x8f($v0) */                                    // 0x006cdc58: sdl $v1, 0x8f($v0)
    /* sdr $v1, 0x88($v0) */                                    // 0x006cdc5c: sdr $v1, 0x88($v0)
    return;                                                     // 0x006cdc60: jr $ra
    v0 = a3;                                                    // 0x006cdc64: move $v0, $a3
label_0x6cdc68:
    v0 = a3;                                                    // 0x006cdc68: move $v0, $a3
    return;                                                     // 0x006cdc6c: jr $ra
}