void func_00566af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00566af0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00566af4: sd $ra, 0x20($sp)
    a1 = sp + 0x3e;                                             // 0x00566af8: addiu $a1, $sp, 0x3e
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566afc: sq $s1, 0x10($sp)
    func_005892e0();  // 5892e0                                 // 0x00566b00: jal 0x5892e0
    *(vec128_t*)(sp) = s0;                                      // 0x00566b04: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00566b08: move $s0, $v0
    if (s0 == 0) goto label_0x566b78;                           // 0x00566b0c: beqz $s0, 0x566b78
    /* nop */                                                   // 0x00566b10: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00566b14: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x566b28;                           // 0x00566b18: beqz $v0, 0x566b28
    /* nop */                                                   // 0x00566b1c: nop 
    func_00585e20();  // 585e20                                 // 0x00566b20: jal 0x585e20
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00566b24: lbu $a0, 2($s0)
label_0x566b28:
    a0 = *(uint16_t*)((sp) + 0x3e);                             // 0x00566b28: lhu $a0, 0x3e($sp)
    at = (a0 < 4) ? 1 : 0;                                      // 0x00566b2c: slti $at, $a0, 4
    if (at == 0) goto label_0x566b50;                           // 0x00566b30: beqz $at, 0x566b50
    v1 = a0 << 4;                                               // 0x00566b34: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x00566b38: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x00566b3c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00566b40: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00566b44: sll $v1, $v1, 8
    goto label_0x566b58;                                        // 0x00566b48: b 0x566b58
    v0 = v0 + v1;                                               // 0x00566b4c: addu $v0, $v0, $v1
label_0x566b50:
    func_00662190();  // 662190                                 // 0x00566b50: jal 0x662190
    a0 = a0 + -4;                                               // 0x00566b54: addiu $a0, $a0, -4
label_0x566b58:
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x00566b58: lbu $a1, 2($s0)
    s1 = v0;                                                    // 0x00566b5c: move $s1, $v0
    func_005c5d70();  // 5c5d70                                 // 0x00566b60: jal 0x5c5d70
    a0 = s1;                                                    // 0x00566b64: move $a0, $s1
    func_005c5f40();  // 5c5f40                                 // 0x00566b68: jal 0x5c5f40
    a0 = s1;                                                    // 0x00566b6c: move $a0, $s1
    func_005659c0();  // 5659c0                                 // 0x00566b70: jal 0x5659c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00566b74: lbu $a0, 2($s0)
label_0x566b78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00566b78: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566b7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566b80: lq $s0, 0($sp)
    return;                                                     // 0x00566b84: jr $ra
    sp = sp + 0x40;                                             // 0x00566b88: addiu $sp, $sp, 0x40
}