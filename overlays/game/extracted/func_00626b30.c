void func_00626b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00626b30: andi $v1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00626b34: addiu $sp, $sp, -0x20
    a0 = v1 << 2;                                               // 0x00626b38: sll $a0, $v1, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00626b3c: sd $ra, 0x10($sp)
    v1 = 0x0024af90;  // gp-0x6160                              // 0x00626b40: addiu $v1, $gp, -0x6160
    *(vec128_t*)(sp) = s0;                                      // 0x00626b44: sq $s0, 0($sp)
    v1 = v1 + a0;                                               // 0x00626b48: addu $v1, $v1, $a0
    goto label_0x626b64;                                        // 0x00626b4c: b 0x626b64
    s0 = *(int32_t*)(v1);                                       // 0x00626b50: lw $s0, 0($v1)
label_0x626b54:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00626b54: lw $v0, 0x14($s0)
    /* call function at address in v0 */                        // 0x00626b58: jalr $v0
    a0 = s0;                                                    // 0x00626b5c: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00626b60: lw $s0, 0x1c($s0)
label_0x626b64:
    /* nop */                                                   // 0x00626b64: nop 
    if (s0 != 0) goto label_0x626b54;                           // 0x00626b68: bnez $s0, 0x626b54
    /* nop */                                                   // 0x00626b6c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00626b70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626b74: lq $s0, 0($sp)
    return;                                                     // 0x00626b78: jr $ra
    sp = sp + 0x20;                                             // 0x00626b7c: addiu $sp, $sp, 0x20
}