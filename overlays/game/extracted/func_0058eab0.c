void func_0058eab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058eab0: addiu $sp, $sp, -0x50
    v1 = 0x48 << 16;                                            // 0x0058eab4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058eab8: sd $ra, 0x40($sp)
    at = 0x49 << 16;                                            // 0x0058eabc: lui $at, 0x49
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058eac0: sq $s3, 0x30($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0058eac4: addiu $v1, $v1, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058eac8: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0058eacc: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ead0: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0058ead4: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0058ead8: sq $s0, 0($sp)
    v0 = 0x400 << 16;                                           // 0x0058eadc: lui $v0, 0x400
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058eae0: lbu $a1, 0x12bd($at)
    a0 = a1 << 4;                                               // 0x0058eae4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058eae8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058eaec: sll $a0, $a0, 8
    s0 = v1 + a0;                                               // 0x0058eaf0: addu $s0, $v1, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0058eaf4: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0058eaf8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x58eb14;                           // 0x0058eafc: bnez $v0, 0x58eb14
    s1 = a2;                                                    // 0x0058eb00: move $s1, $a2
    func_0058ebd0();  // 58ebd0                                 // 0x0058eb04: jal 0x58ebd0
    /* nop */                                                   // 0x0058eb08: nop 
    if (v0 == 0) goto label_0x58eb34;                           // 0x0058eb0c: beqz $v0, 0x58eb34
    /* nop */                                                   // 0x0058eb10: nop 
label_0x58eb14:
    v0 = 1;                                                     // 0x0058eb14: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x58eb2c;                          // 0x0058eb18: bne $s1, $v0, 0x58eb2c
    *(uint8_t*)((s3) + 4) = s2;                                 // 0x0058eb1c: sb $s2, 4($s3)
    a0 = s0;                                                    // 0x0058eb20: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x0058eb24: jal 0x543dc0
    a1 = 0;                                                     // 0x0058eb28: move $a1, $zero
label_0x58eb2c:
    goto label_0x58eb38;                                        // 0x0058eb2c: b 0x58eb38
    v0 = 1;                                                     // 0x0058eb30: addiu $v0, $zero, 1
label_0x58eb34:
    v0 = 0;                                                     // 0x0058eb34: move $v0, $zero
label_0x58eb38:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058eb38: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058eb3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058eb40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058eb44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058eb48: lq $s0, 0($sp)
    return;                                                     // 0x0058eb4c: jr $ra
    sp = sp + 0x50;                                             // 0x0058eb50: addiu $sp, $sp, 0x50
}