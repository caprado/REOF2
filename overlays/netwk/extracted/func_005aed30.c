void func_005aed30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aed30: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005aed34: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aed38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aed3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005aed40: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005aed44: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5aede4;                          // 0x005aed48: beq $a0, $v1, 0x5aede4
    v1 = 2;                                                     // 0x005aed4c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5aedbc;                          // 0x005aed50: beq $a0, $v1, 0x5aedbc
    /* nop */                                                   // 0x005aed54: nop 
    v1 = 1;                                                     // 0x005aed58: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aed94;                          // 0x005aed5c: beq $a0, $v1, 0x5aed94
    /* nop */                                                   // 0x005aed60: nop 
    if (a0 == 0) goto label_0x5aed74;                           // 0x005aed64: beqz $a0, 0x5aed74
    v1 = a0 + 1;                                                // 0x005aed68: addiu $v1, $a0, 1
    goto label_0x5aedf0;                                        // 0x005aed6c: b 0x5aedf0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aed70: ld $ra, 0x10($sp)
label_0x5aed74:
    v0 = 0x4c;                                                  // 0x005aed74: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005aed78: sb $v1, 0xf($s0)
    a0 = 0x14;                                                  // 0x005aed7c: addiu $a0, $zero, 0x14
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005aed80: sh $v0, 0x16($s0)
    func_005504f0();  // 5504f0                                 // 0x005aed84: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005aed88: addiu $a1, $s0, 0x5e4
    goto label_0x5aedec;                                        // 0x005aed8c: b 0x5aedec
    /* nop */                                                   // 0x005aed90: nop 
label_0x5aed94:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005aed94: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005aed98: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005aed9c: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005aeda0: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5aedec;                           // 0x005aeda4: bgez $v1, 0x5aedec
    a0 = 0x63 << 16;                                            // 0x005aeda8: lui $a0, 0x63
    func_00543960();  // 543960                                 // 0x005aedac: jal 0x543960
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005aedb0: addiu $a0, $a0, -0x2210
    goto label_0x5aedec;                                        // 0x005aedb4: b 0x5aedec
    /* nop */                                                   // 0x005aedb8: nop 
label_0x5aedbc:
    v0 = a0 + 1;                                                // 0x005aedbc: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005aedc0: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005aedc4: sb $v0, 0xf($s0)
    v0 = 0x22;                                                  // 0x005aedc8: addiu $v0, $zero, 0x22
    a0 = 0x5b << 16;                                            // 0x005aedcc: lui $a0, 0x5b
    a0 = 0x005af5c0;  // a0 + -0xa40                            // 0x005aedd0: addiu $a0, $a0, -0xa40
    func_0055e840();  // 55e840                                 // 0x005aedd4: jal 0x55e840
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005aedd8: sb $v0, 0x42b($s0)
    goto label_0x5aedec;                                        // 0x005aeddc: b 0x5aedec
    /* nop */                                                   // 0x005aede0: nop 
label_0x5aede4:
    func_0054de40();  // 54de40                                 // 0x005aede4: jal 0x54de40
    /* nop */                                                   // 0x005aede8: nop 
label_0x5aedec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aedec: ld $ra, 0x10($sp)
label_0x5aedf0:
    s0 = *(vec128_t*)(sp);                                      // 0x005aedf0: lq $s0, 0($sp)
    return;                                                     // 0x005aedf4: jr $ra
    sp = sp + 0x20;                                             // 0x005aedf8: addiu $sp, $sp, 0x20
}