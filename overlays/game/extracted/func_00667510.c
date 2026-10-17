void func_00667510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667510: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667514: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00667518: sq $s0, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x0066751c: jal 0x6159e0
    s0 = a0;                                                    // 0x00667520: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x00667524: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x667548;                           // 0x00667528: bnez $v0, 0x667548
    /* nop */                                                   // 0x0066752c: nop 
    v0 = 1;                                                     // 0x00667530: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00667534: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00667538: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0066753c: sb $zero, 0xa($s0)
    goto label_0x66754c;                                        // 0x00667540: b 0x66754c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00667544: sb $zero, 0xb($s0)
label_0x667548:
    v0 = 0;                                                     // 0x00667548: move $v0, $zero
label_0x66754c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066754c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00667550: lq $s0, 0($sp)
    return;                                                     // 0x00667554: jr $ra
    sp = sp + 0x20;                                             // 0x00667558: addiu $sp, $sp, 0x20
}