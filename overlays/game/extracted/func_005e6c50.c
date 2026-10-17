void func_005e6c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6c50: addiu $sp, $sp, -0x20
    v0 = 0x72 << 16;                                            // 0x005e6c54: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6c58: sd $ra, 0x10($sp)
    v0 = 0x0071cde0;  // v0 + -0x3220                           // 0x005e6c5c: addiu $v0, $v0, -0x3220
    *(vec128_t*)(sp) = s0;                                      // 0x005e6c60: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6c64: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x005e6c68: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e6c6c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e6c70: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e6c74: jalr $v0
    s0 = a0;                                                    // 0x005e6c78: move $s0, $a0
    a0 = 0xf;                                                   // 0x005e6c7c: addiu $a0, $zero, 0xf
    v1 = 0xff;                                                  // 0x005e6c80: addiu $v1, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x005e6c84: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x005e6c88: sb $v1, 0x32($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e6c8c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x200;                                            // 0x005e6c90: ori $v1, $v1, 0x200
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005e6c94: sw $v1, 0xcb0($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005e6c98: sb $zero, 0xbbd($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6c9c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e6ca0: lq $s0, 0($sp)
    return;                                                     // 0x005e6ca4: jr $ra
    sp = sp + 0x20;                                             // 0x005e6ca8: addiu $sp, $sp, 0x20
}