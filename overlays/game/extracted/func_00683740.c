void func_00683740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f;                                                  // 0x00683740: addiu $v0, $zero, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00683744: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x00683748: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0068374c: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00683750: lw $v1, 0xcb0($a0)
    v0 = 0x00249de0;  // gp-0x7310                              // 0x00683754: addiu $v0, $gp, -0x7310
    v1 = v1 | 0x201;                                            // 0x00683758: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068375c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00683760: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x00683764: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00683768: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0068376c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00683770: jr $v0
    /* nop */                                                   // 0x00683774: nop 
    /* nop */                                                   // 0x00683778: nop 
    /* nop */                                                   // 0x0068377c: nop 
    sp = sp + -0x20;                                            // 0x00683780: addiu $sp, $sp, -0x20
    v1 = 0x78;                                                  // 0x00683784: addiu $v1, $zero, 0x78
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683788: sd $ra, 0x10($sp)
    a1 = 0;                                                     // 0x0068378c: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00683790: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x00683794: move $a2, $zero
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00683798: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x0068379c: move $s0, $a0
    v0 = v0 + 1;                                                // 0x006837a0: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006837a4: sb $v0, 0xa($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006837a8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006837ac: div $zero, $v1, $v0
    /* nop */                                                   // 0x006837b0: nop 
    /* nop */                                                   // 0x006837b4: nop 
    v0 = lo;                                                    // 0x006837b8: mflo $v0
    func_00686670();  // 686670                                 // 0x006837bc: jal 0x686670
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x006837c0: sh $v0, 0xe($a0)
    func_0055efb0();  // 55efb0                                 // 0x006837c4: jal 0x55efb0
    a0 = s0;                                                    // 0x006837c8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006837cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006837d0: lq $s0, 0($sp)
    return;                                                     // 0x006837d4: jr $ra
    sp = sp + 0x20;                                             // 0x006837d8: addiu $sp, $sp, 0x20
}