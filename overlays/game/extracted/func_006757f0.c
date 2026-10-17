void func_006757f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006757f0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006757f4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006757f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006757fc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00675800: lbu $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x00675804: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00675808: sb $v1, 0xa($a0)
    v1 = *(uint8_t*)((a0) + 0xbfc);                             // 0x0067580c: lbu $v1, 0xbfc($a0)
    if (v1 != v0) goto label_0x67582c;                          // 0x00675810: bne $v1, $v0, 0x67582c
    s0 = a0;                                                    // 0x00675814: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00675818: lbu $v1, 0xbfd($s0)
    if (v1 == 0) goto label_0x675838;                           // 0x0067581c: beqz $v1, 0x675838
    v0 = 6;                                                     // 0x00675820: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x675838;                          // 0x00675824: beq $v1, $v0, 0x675838
    /* nop */                                                   // 0x00675828: nop 
label_0x67582c:
    func_00686ca0();  // 686ca0                                 // 0x0067582c: jal 0x686ca0
    a0 = s0;                                                    // 0x00675830: move $a0, $s0
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x00675834: sb $v0, 0xc56($s0)
label_0x675838:
    a1 = *(uint8_t*)((s0) + 0xc56);                             // 0x00675838: lbu $a1, 0xc56($s0)
    a0 = s0;                                                    // 0x0067583c: move $a0, $s0
    func_00686670();  // 686670                                 // 0x00675840: jal 0x686670
    a2 = 0;                                                     // 0x00675844: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00675848: jal 0x55efb0
    a0 = s0;                                                    // 0x0067584c: move $a0, $s0
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00675850: sb $zero, 0xc55($s0)
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00675854: sh $zero, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675858: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067585c: lq $s0, 0($sp)
    return;                                                     // 0x00675860: jr $ra
    sp = sp + 0x20;                                             // 0x00675864: addiu $sp, $sp, 0x20
}