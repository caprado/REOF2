void func_00676190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00676190: lbu $v1, 0xa($a0)
    v0 = 0x00249d68;  // gp-0x7388                              // 0x00676194: addiu $v0, $gp, -0x7388
    v1 = v1 << 2;                                               // 0x00676198: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067619c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006761a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006761a4: jr $v0
    /* nop */                                                   // 0x006761a8: nop 
    /* nop */                                                   // 0x006761ac: nop 
    sp = sp + -0x20;                                            // 0x006761b0: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x006761b4: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006761b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006761bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006761c0: lbu $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x006761c4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006761c8: sb $v1, 0xa($a0)
    v1 = *(uint8_t*)((a0) + 0xbfd);                             // 0x006761cc: lbu $v1, 0xbfd($a0)
    if (v1 == v0) goto label_0x6761e4;                          // 0x006761d0: beq $v1, $v0, 0x6761e4
    s0 = a0;                                                    // 0x006761d4: move $s0, $a0
    func_00686ca0();  // 686ca0                                 // 0x006761d8: jal 0x686ca0
    /* nop */                                                   // 0x006761dc: nop 
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x006761e0: sb $v0, 0xc56($s0)
label_0x6761e4:
    a1 = *(uint8_t*)((s0) + 0xc56);                             // 0x006761e4: lbu $a1, 0xc56($s0)
    a0 = s0;                                                    // 0x006761e8: move $a0, $s0
    func_00686670();  // 686670                                 // 0x006761ec: jal 0x686670
    a2 = 0;                                                     // 0x006761f0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006761f4: jal 0x55efb0
    a0 = s0;                                                    // 0x006761f8: move $a0, $s0
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006761fc: sb $zero, 0xc55($s0)
    a0 = 0x3c;                                                  // 0x00676200: addiu $a0, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00676204: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00676208: div $zero, $a0, $v1
    /* nop */                                                   // 0x0067620c: nop 
    /* nop */                                                   // 0x00676210: nop 
    v1 = lo;                                                    // 0x00676214: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00676218: sh $v1, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067621c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676220: lq $s0, 0($sp)
    return;                                                     // 0x00676224: jr $ra
    sp = sp + 0x20;                                             // 0x00676228: addiu $sp, $sp, 0x20
}