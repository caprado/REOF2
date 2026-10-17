void func_00582c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00582c70: addiu $sp, $sp, -0x20
    a2 = 3;                                                     // 0x00582c74: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00582c78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582c7c: sq $s0, 0($sp)
    func_00587f60();  // 587f60                                 // 0x00582c80: jal 0x587f60
    s0 = a1;                                                    // 0x00582c84: move $s0, $a1
    if (v0 >= 0) goto label_0x582c98;                           // 0x00582c88: bgez $v0, 0x582c98
    /* nop */                                                   // 0x00582c8c: nop 
    goto label_0x582cf8;                                        // 0x00582c90: b 0x582cf8
    v0 = -1;                                                    // 0x00582c94: addiu $v0, $zero, -1
label_0x582c98:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582c98: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582c9c: sw $zero, 4($v0)
    func_00586860();  // 586860                                 // 0x00582ca0: jal 0x586860
    *(uint8_t*)(s0) = 0;                                        // 0x00582ca4: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582ca8: jal 0x586aa0
    a0 = 3;                                                     // 0x00582cac: addiu $a0, $zero, 3
    if (v0 >= 0) goto label_0x582cc0;                           // 0x00582cb0: bgez $v0, 0x582cc0
    /* nop */                                                   // 0x00582cb4: nop 
    goto label_0x582cf8;                                        // 0x00582cb8: b 0x582cf8
    v0 = -1;                                                    // 0x00582cbc: addiu $v0, $zero, -1
label_0x582cc0:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582cc0: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582cc4: lui $at, 1
    a0 = 1;                                                     // 0x00582cc8: addiu $a0, $zero, 1
    at = a1 + at;                                               // 0x00582ccc: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582cd0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582cd4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582cd8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582cdc: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582ce0: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582ce4: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00582ce8: addu $v0, $v0, $a1
    func_00583760();  // 583760                                 // 0x00582cec: jal 0x583760
    *(uint8_t*)((v0) + 0x252f) = a0;                            // 0x00582cf0: sb $a0, 0x252f($v0)
    v0 = 0;                                                     // 0x00582cf4: move $v0, $zero
label_0x582cf8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582cf8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582cfc: lq $s0, 0($sp)
    return;                                                     // 0x00582d00: jr $ra
    sp = sp + 0x20;                                             // 0x00582d04: addiu $sp, $sp, 0x20
}