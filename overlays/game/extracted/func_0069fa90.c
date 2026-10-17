void func_0069fa90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0069fa90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0069fa94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0069fa98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069fa9c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0069faa0: move $s1, $a0
    s0 = a1;                                                    // 0x0069faa4: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x0069faa8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069faac: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0069fab0: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0069fab4: addiu $a0, $zero, 1
    v1 = v1 & 3;                                                // 0x0069fab8: andi $v1, $v1, 3
    a1 = 2;                                                     // 0x0069fabc: addiu $a1, $zero, 2
    a2 = v1 << 1;                                               // 0x0069fac0: sll $a2, $v1, 1
    a2 = s1 + a2;                                               // 0x0069fac4: addu $a2, $s1, $a2
    v1 = 0xff;                                                  // 0x0069fac8: addiu $v1, $zero, 0xff
    a2 = *(uint8_t*)(a2);                                       // 0x0069facc: lbu $a2, 0($a2)
    *(uint8_t*)((s0) + 0x25) = a2;                              // 0x0069fad0: sb $a2, 0x25($s0)
    *(uint8_t*)((s0) + 0x24) = a0;                              // 0x0069fad4: sb $a0, 0x24($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069fad8: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0069fadc: div $zero, $a1, $a0
    /* nop */                                                   // 0x0069fae0: nop 
    /* nop */                                                   // 0x0069fae4: nop 
    a0 = lo;                                                    // 0x0069fae8: mflo $a0
    *(uint8_t*)((s0) + 0x26) = a0;                              // 0x0069faec: sb $a0, 0x26($s0)
    a0 = *(uint8_t*)((s0) + 0x25);                              // 0x0069faf0: lbu $a0, 0x25($s0)
    if (a0 != v1) goto label_0x69fb00;                          // 0x0069faf4: bne $a0, $v1, 0x69fb00
    /* nop */                                                   // 0x0069faf8: nop 
    *(uint8_t*)((s0) + 0x24) = 0;                               // 0x0069fafc: sb $zero, 0x24($s0)
label_0x69fb00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0069fb00: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069fb04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069fb08: lq $s0, 0($sp)
    return;                                                     // 0x0069fb0c: jr $ra
    sp = sp + 0x30;                                             // 0x0069fb10: addiu $sp, $sp, 0x30
}