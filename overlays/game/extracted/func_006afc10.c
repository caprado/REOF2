void func_006afc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006afc10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006afc14: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006afc18: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x6afc34;                            // 0x006afc1c: bgtz $v1, 0x6afc34
    /* nop */                                                   // 0x006afc20: nop 
    func_006afb80();  // 6afb80                                 // 0x006afc24: jal 0x6afb80
    /* nop */                                                   // 0x006afc28: nop 
    goto label_0x6afca8;                                        // 0x006afc2c: b 0x6afca8
    ra = *(int64_t*)(sp);                                       // 0x006afc30: ld $ra, 0($sp)
label_0x6afc34:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006afc34: lbu $v1, 0x140($a0)
    a1 = 2;                                                     // 0x006afc38: addiu $a1, $zero, 2
    if (v1 != a1) goto label_0x6afc9c;                          // 0x006afc3c: bne $v1, $a1, 0x6afc9c
    v1 = 3;                                                     // 0x006afc40: addiu $v1, $zero, 3
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006afc44: lbu $v1, 0xbbb($a0)
    if (v1 == a1) goto label_0x6afc8c;                          // 0x006afc48: beq $v1, $a1, 0x6afc8c
    /* nop */                                                   // 0x006afc4c: nop 
    a1 = 1;                                                     // 0x006afc50: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6afc7c;                          // 0x006afc54: beq $v1, $a1, 0x6afc7c
    /* nop */                                                   // 0x006afc58: nop 
    if (v1 == 0) goto label_0x6afc6c;                           // 0x006afc5c: beqz $v1, 0x6afc6c
    /* nop */                                                   // 0x006afc60: nop 
    goto label_0x6afca4;                                        // 0x006afc64: b 0x6afca4
    /* nop */                                                   // 0x006afc68: nop 
label_0x6afc6c:
    v1 = 4;                                                     // 0x006afc6c: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afc70: sb $v1, 8($a0)
    goto label_0x6afca4;                                        // 0x006afc74: b 0x6afca4
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006afc78: sb $zero, 9($a0)
label_0x6afc7c:
    v1 = 3;                                                     // 0x006afc7c: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afc80: sb $v1, 8($a0)
    goto label_0x6afca4;                                        // 0x006afc84: b 0x6afca4
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006afc88: sb $a1, 9($a0)
label_0x6afc8c:
    v1 = 3;                                                     // 0x006afc8c: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afc90: sb $v1, 8($a0)
    goto label_0x6afca4;                                        // 0x006afc94: b 0x6afca4
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006afc98: sb $a1, 9($a0)
label_0x6afc9c:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afc9c: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006afca0: sb $zero, 9($a0)
label_0x6afca4:
    ra = *(int64_t*)(sp);                                       // 0x006afca4: ld $ra, 0($sp)
label_0x6afca8:
    return;                                                     // 0x006afca8: jr $ra
    sp = sp + 0x10;                                             // 0x006afcac: addiu $sp, $sp, 0x10
}