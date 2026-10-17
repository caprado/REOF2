void func_0066ae40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066ae40: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x0066ae44: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066ae48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066ae4c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0066ae50: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x0066ae54: lbu $a0, 9($a0)
    if (a0 != v1) goto label_0x66ae9c;                          // 0x0066ae58: bne $a0, $v1, 0x66ae9c
    /* nop */                                                   // 0x0066ae5c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0066ae60: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0066ae64: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0066ae68: andi $a0, $v0, 0xffff
    v1 = 0x72 << 16;                                            // 0x0066ae6c: lui $v1, 0x72
    a0 = a0 & 3;                                                // 0x0066ae70: andi $a0, $a0, 3
    v1 = 0x00721460;  // v1 + 0x1460                            // 0x0066ae74: addiu $v1, $v1, 0x1460
    *(uint8_t*)((s0) + 0xd3b) = a0;                             // 0x0066ae78: sb $a0, 0xd3b($s0)
    *(uint8_t*)((s0) + 0xd3c) = 0;                              // 0x0066ae7c: sb $zero, 0xd3c($s0)
    a1 = *(uint8_t*)((s0) + 0xd3b);                             // 0x0066ae80: lbu $a1, 0xd3b($s0)
    a0 = a1 << 1;                                               // 0x0066ae84: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0066ae88: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0066ae8c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0066ae90: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0066ae94: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0066ae98: sb $v1, 9($s0)
label_0x66ae9c:
    v1 = *(uint8_t*)((s0) + 0xd3c);                             // 0x0066ae9c: lbu $v1, 0xd3c($s0)
    v1 = v1 + 1;                                                // 0x0066aea0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd3c) = v1;                             // 0x0066aea4: sb $v1, 0xd3c($s0)
    v1 = *(uint8_t*)((s0) + 0xd3c);                             // 0x0066aea8: lbu $v1, 0xd3c($s0)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0066aeac: slti $at, $v1, 5
    if (at == 0) goto label_0x66aebc;                           // 0x0066aeb0: beqz $at, 0x66aebc
    /* nop */                                                   // 0x0066aeb4: nop 
    *(uint8_t*)((s0) + 0xd3c) = 0;                              // 0x0066aeb8: sb $zero, 0xd3c($s0)
label_0x66aebc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066aebc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066aec0: lq $s0, 0($sp)
    return;                                                     // 0x0066aec4: jr $ra
    sp = sp + 0x20;                                             // 0x0066aec8: addiu $sp, $sp, 0x20
}