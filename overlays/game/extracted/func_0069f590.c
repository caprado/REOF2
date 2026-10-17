void func_0069f590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069f590: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069f594: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069f598: sq $s0, 0($sp)
    func_0069f620();  // 69f620                                 // 0x0069f59c: jal 0x69f620
    s0 = a0;                                                    // 0x0069f5a0: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x0069f5a4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69f60c;                           // 0x0069f5a8: bnez $v0, 0x69f60c
    /* nop */                                                   // 0x0069f5ac: nop 
    v0 = 5;                                                     // 0x0069f5b0: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x0069f5b4: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069f5b8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0069f5bc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0069f5c0: sb $zero, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0069f5c4: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069f5c8: sb $zero, 0xb($s0)
    v0 = v0 & 0xffff;                                           // 0x0069f5cc: andi $v0, $v0, 0xffff
    v1 = 0x00249fc8;  // gp-0x7128                              // 0x0069f5d0: addiu $v1, $gp, -0x7128
    a0 = v0 & 3;                                                // 0x0069f5d4: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x0069f5d8: sll $a0, $a0, 1
    v0 = 1;                                                     // 0x0069f5dc: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0069f5e0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0069f5e4: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069f5e8: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0069f5ec: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069f5f0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069f5f4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069f5f8: nop 
    /* nop */                                                   // 0x0069f5fc: nop 
    v1 = lo;                                                    // 0x0069f600: mflo $v1
    goto label_0x69f610;                                        // 0x0069f604: b 0x69f610
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069f608: sh $v1, 0xe($s0)
label_0x69f60c:
    v0 = 0;                                                     // 0x0069f60c: move $v0, $zero
label_0x69f610:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f610: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069f614: lq $s0, 0($sp)
    return;                                                     // 0x0069f618: jr $ra
    sp = sp + 0x20;                                             // 0x0069f61c: addiu $sp, $sp, 0x20
}