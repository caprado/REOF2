void func_00676090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00676090: lbu $v1, 0xa($a0)
    v0 = 0x00249d60;  // gp-0x7390                              // 0x00676094: addiu $v0, $gp, -0x7390
    v1 = v1 << 2;                                               // 0x00676098: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067609c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006760a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006760a4: jr $v0
    /* nop */                                                   // 0x006760a8: nop 
    /* nop */                                                   // 0x006760ac: nop 
    sp = sp + -0x20;                                            // 0x006760b0: addiu $sp, $sp, -0x20
    v1 = 0x4040 << 16;                                          // 0x006760b4: lui $v1, 0x4040
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006760b8: sd $ra, 0x10($sp)
    v0 = 3;                                                     // 0x006760bc: addiu $v0, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x006760c0: sq $s0, 0($sp)
    a1 = 2;                                                     // 0x006760c4: addiu $a1, $zero, 2
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x006760c8: lbu $a3, 0xa($a0)
    s0 = a0;                                                    // 0x006760cc: move $s0, $a0
    a2 = 0;                                                     // 0x006760d0: move $a2, $zero
    a3 = a3 + 1;                                                // 0x006760d4: addiu $a3, $a3, 1
    *(uint8_t*)((a0) + 0xa) = a3;                               // 0x006760d8: sb $a3, 0xa($a0)
    *(uint32_t*)((a0) + 0xc5c) = v1;                            // 0x006760dc: sw $v1, 0xc5c($a0)
    func_00686670();  // 686670                                 // 0x006760e0: jal 0x686670
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x006760e4: sh $v0, 0xe($a0)
    func_0055efb0();  // 55efb0                                 // 0x006760e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006760ec: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006760f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006760f4: lq $s0, 0($sp)
    return;                                                     // 0x006760f8: jr $ra
    sp = sp + 0x20;                                             // 0x006760fc: addiu $sp, $sp, 0x20
}