/** @category game/state @status complete @author caprado */
void func_00585e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x00585e20: andi $a1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00585e24: addiu $sp, $sp, -0x20
    a0 = a1 << 4;                                               // 0x00585e28: sll $a0, $a1, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585e2c: sd $ra, 0x10($sp)
    v1 = 0x39 << 16;                                            // 0x00585e30: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x00585e34: subu $a0, $a0, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00585e38: sq $s0, 0($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00585e3c: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x00585e40: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x00585e44: addu $s0, $v1, $a0
    v1 = *(int8_t*)(s0);                                        // 0x00585e48: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x585e84;                           // 0x00585e4c: beqz $v1, 0x585e84
    /* nop */                                                   // 0x00585e50: nop 
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00585e54: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x585e6c;                           // 0x00585e58: beqz $a0, 0x585e6c
    /* nop */                                                   // 0x00585e5c: nop 
    func_00564b20();  // 564b20                                 // 0x00585e60: jal 0x564b20
    /* nop */                                                   // 0x00585e64: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00585e68: sw $zero, 0x1c($s0)
label_0x585e6c:
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00585e6c: lw $a0, 0x20($s0)
    if (a0 == 0) goto label_0x585e84;                           // 0x00585e70: beqz $a0, 0x585e84
    /* nop */                                                   // 0x00585e74: nop 
    func_005974f0();  // 5974f0                                 // 0x00585e78: jal 0x5974f0
    /* nop */                                                   // 0x00585e7c: nop 
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00585e80: sw $zero, 0x20($s0)
label_0x585e84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585e84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585e88: lq $s0, 0($sp)
    return;                                                     // 0x00585e8c: jr $ra
    sp = sp + 0x20;                                             // 0x00585e90: addiu $sp, $sp, 0x20
}