void func_006ed960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ed960: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ed964: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ed968: sq $s0, 0($sp)
    func_006efe00();  // 6efe00                                 // 0x006ed96c: jal 0x6efe00
    s0 = a1;                                                    // 0x006ed970: move $s0, $a1
    if (v0 != 0) goto label_0x6ed984;                           // 0x006ed974: bnez $v0, 0x6ed984
    /* nop */                                                   // 0x006ed978: nop 
    goto label_0x6ed994;                                        // 0x006ed97c: b 0x6ed994
    v0 = 0;                                                     // 0x006ed980: move $v0, $zero
label_0x6ed984:
    v1 = *(uint8_t*)(s0);                                       // 0x006ed984: lbu $v1, 0($s0)
    *(uint8_t*)((v0) + 0xcb7) = v1;                             // 0x006ed988: sb $v1, 0xcb7($v0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006ed98c: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 0xcb6) = v1;                             // 0x006ed990: sb $v1, 0xcb6($v0)
label_0x6ed994:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ed994: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed998: lq $s0, 0($sp)
    return;                                                     // 0x006ed99c: jr $ra
    sp = sp + 0x20;                                             // 0x006ed9a0: addiu $sp, $sp, 0x20
}