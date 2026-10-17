void func_006f7030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f7030: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f7034: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f7038: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f703c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006f7040: move $s1, $a1
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006f7044: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x006f7048: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x006f704c: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006f7050: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x006f7054: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006f7058: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006f705c: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f7060: sb $zero, 0xa($a0)
    func_006f70d0();  // 6f70d0                                 // 0x006f7064: jal 0x6f70d0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f7068: sb $zero, 0xb($a0)
    a0 = s1 & 0xff;                                             // 0x006f706c: andi $a0, $s1, 0xff
    v1 = 0xa;                                                   // 0x006f7070: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x6f7088;                          // 0x006f7074: bne $a0, $v1, 0x6f7088
    v1 = 1;                                                     // 0x006f7078: addiu $v1, $zero, 1
    v1 = 0x20;                                                  // 0x006f707c: addiu $v1, $zero, 0x20
    goto label_0x6f708c;                                        // 0x006f7080: b 0x6f708c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f7084: sb $v1, 0xc54($s0)
label_0x6f7088:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f7088: sb $v1, 0xc54($s0)
label_0x6f708c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f708c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f7090: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7094: lq $s0, 0($sp)
    return;                                                     // 0x006f7098: jr $ra
    sp = sp + 0x30;                                             // 0x006f709c: addiu $sp, $sp, 0x30
}