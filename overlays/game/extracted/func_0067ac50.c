void func_0067ac50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ac50: lbu $v1, 0xa($a0)
    v0 = 0x00249dc8;  // gp-0x7328                              // 0x0067ac54: addiu $v0, $gp, -0x7328
    v1 = v1 << 2;                                               // 0x0067ac58: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067ac5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067ac60: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067ac64: jr $v0
    /* nop */                                                   // 0x0067ac68: nop 
    /* nop */                                                   // 0x0067ac6c: nop 
    sp = sp + -0x20;                                            // 0x0067ac70: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x0067ac74: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ac78: sd $ra, 0x10($sp)
    a1 = 0x23;                                                  // 0x0067ac7c: addiu $a1, $zero, 0x23
    *(vec128_t*)(sp) = s0;                                      // 0x0067ac80: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x0067ac84: move $a2, $zero
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ac88: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x0067ac8c: move $s0, $a0
    v1 = v1 + 1;                                                // 0x0067ac90: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0067ac94: sb $v1, 0xa($a0)
    func_00686670();  // 686670                                 // 0x0067ac98: jal 0x686670
    *(uint8_t*)((a0) + 0xbbb) = v0;                             // 0x0067ac9c: sb $v0, 0xbbb($a0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0067aca0: sb $zero, 0xb36($s0)
    v1 = -0x21;                                                 // 0x0067aca4: addiu $v1, $zero, -0x21
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067aca8: lbu $a0, 0x115($s0)
    a0 = a0 & 0xfe;                                             // 0x0067acac: andi $a0, $a0, 0xfe
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0067acb0: sb $a0, 0x115($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067acb4: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x0067acb8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067acbc: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067acc0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067acc4: lq $s0, 0($sp)
    return;                                                     // 0x0067acc8: jr $ra
    sp = sp + 0x20;                                             // 0x0067accc: addiu $sp, $sp, 0x20
}