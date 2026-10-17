void func_005f1010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f1010: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f1014: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f1018: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f101c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005f1020: move $s1, $a1
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005f1024: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005f1028: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005f102c: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005f1030: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005f1034: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005f1038: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x005f103c: sb $a2, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f1040: sb $zero, 0xa($a0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005f1044: jal 0x5f0dd0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f1048: sb $zero, 0xb($a0)
    a0 = s1 & 0xff;                                             // 0x005f104c: andi $a0, $s1, 0xff
    v1 = 0xa;                                                   // 0x005f1050: addiu $v1, $zero, 0xa
    if (a0 != v1) goto label_0x5f1068;                          // 0x005f1054: bne $a0, $v1, 0x5f1068
    v1 = 1;                                                     // 0x005f1058: addiu $v1, $zero, 1
    v1 = 0x20;                                                  // 0x005f105c: addiu $v1, $zero, 0x20
    goto label_0x5f106c;                                        // 0x005f1060: b 0x5f106c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f1064: sb $v1, 0xc54($s0)
label_0x5f1068:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f1068: sb $v1, 0xc54($s0)
label_0x5f106c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f106c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f1070: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f1074: lq $s0, 0($sp)
    return;                                                     // 0x005f1078: jr $ra
    sp = sp + 0x30;                                             // 0x005f107c: addiu $sp, $sp, 0x30
}