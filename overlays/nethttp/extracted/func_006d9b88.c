void func_006d9b88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 0x80;                                             // 0x006d9b88: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6d9b9c;                           // 0x006d9b8c: bnez $v0, 0x6d9b9c
    t1 = a0;                                                    // 0x006d9b90: move $t1, $a0
label_0x6d9b94:
    return;                                                     // 0x006d9b94: jr $ra
    v0 = 2;                                                     // 0x006d9b98: addiu $v0, $zero, 2
label_0x6d9b9c:
    v0 = a2 & 0xf;                                              // 0x006d9b9c: andi $v0, $a2, 0xf
    v1 = 1;                                                     // 0x006d9ba0: addiu $v1, $zero, 1
    v0 = v0 << 3;                                               // 0x006d9ba4: sll $v0, $v0, 3
    v0 = v0 + 0x48;                                             // 0x006d9ba8: addiu $v0, $v0, 0x48
    if (a1 == v1) goto label_0x6d9bec;                          // 0x006d9bac: beq $a1, $v1, 0x6d9bec
    a2 = t1 + v0;                                               // 0x006d9bb0: addu $a2, $t1, $v0
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006d9bb4: slti $v0, $a1, 2
    if (v0 == 0) { v0 = 2; goto label_0x6d9bd0; }               // 0x006d9bb8: beqzl $v0, 0x6d9bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9bbc: addiu $v0, $zero, 2
    if (a1 == 0) goto label_0x6d9be0;                           // 0x006d9bc0: beqz $a1, 0x6d9be0
    v0 = t0 << 8;                                               // 0x006d9bc4: sll $v0, $t0, 8
    goto label_0x6d9b94;                                        // 0x006d9bc8: b 0x6d9b94
    /* nop */                                                   // 0x006d9bcc: nop 
label_0x6d9bd0:
    if (a1 == v0) { a0 = *(int32_t*)((t1) + 0x20); goto label_0x6d9c08; }  // 0x006d9bd0: beql $a1, $v0, 0x6d9c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9bd4: lw $a0, 0x20($t1)
    goto label_0x6d9b94;                                        // 0x006d9bd8: b 0x6d9b94
    /* nop */                                                   // 0x006d9bdc: nop 
label_0x6d9be0:
    v0 = a3 | v0;                                               // 0x006d9be0: or $v0, $a3, $v0
    goto label_0x6d9c24;                                        // 0x006d9be4: b 0x6d9c24
    *(uint64_t*)(a2) = v0;                                      // 0x006d9be8: sd $v0, 0($a2)
label_0x6d9bec:
    v0 = t0 << 8;                                               // 0x006d9bec: sll $v0, $t0, 8
    v1 = *(uint16_t*)(a2);                                      // 0x006d9bf0: lhu $v1, 0($a2)
    v0 = a3 | v0;                                               // 0x006d9bf4: or $v0, $a3, $v0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006d9bf8: dsll $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x006d9bfc: or $v1, $v1, $v0
    goto label_0x6d9c24;                                        // 0x006d9c00: b 0x6d9c24
    *(uint64_t*)(a2) = v1;                                      // 0x006d9c04: sd $v1, 0($a2)
label_0x6d9c08:
    v1 = *(int32_t*)((t1) + 0x1c);                              // 0x006d9c08: lw $v1, 0x1c($t1)
    v0 = a0 << 3;                                               // 0x006d9c0c: sll $v0, $a0, 3
    v0 = v0 + v1;                                               // 0x006d9c10: addu $v0, $v0, $v1
    a0 = a0 + 1;                                                // 0x006d9c14: addiu $a0, $a0, 1
    v1 = *(int64_t*)(v0);                                       // 0x006d9c18: ld $v1, 0($v0)
    *(uint64_t*)(a2) = v1;                                      // 0x006d9c1c: sd $v1, 0($a2)
    *(uint32_t*)((t1) + 0x20) = a0;                             // 0x006d9c20: sw $a0, 0x20($t1)
label_0x6d9c24:
    return;                                                     // 0x006d9c24: jr $ra
    v0 = 0;                                                     // 0x006d9c28: move $v0, $zero
}