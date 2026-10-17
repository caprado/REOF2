void func_006efc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006efc20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006efc24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006efc28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006efc2c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006efc30: move $s1, $a0
    func_006efe00();  // 6efe00                                 // 0x006efc34: jal 0x6efe00
    s0 = a1;                                                    // 0x006efc38: move $s0, $a1
    if (v0 != 0) goto label_0x6efc4c;                           // 0x006efc3c: bnez $v0, 0x6efc4c
    /* nop */                                                   // 0x006efc40: nop 
    goto label_0x6efcd4;                                        // 0x006efc44: b 0x6efcd4
    v0 = 0;                                                     // 0x006efc48: move $v0, $zero
label_0x6efc4c:
    v1 = *(uint8_t*)((v0) + 8);                                 // 0x006efc4c: lbu $v1, 8($v0)
    a1 = 4;                                                     // 0x006efc50: addiu $a1, $zero, 4
    if (v1 != a1) goto label_0x6efc64;                          // 0x006efc54: bne $v1, $a1, 0x6efc64
    a0 = -1;                                                    // 0x006efc58: addiu $a0, $zero, -1
    goto label_0x6efcd8;                                        // 0x006efc5c: b 0x6efcd8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006efc60: ld $ra, 0x20($sp)
label_0x6efc64:
    v1 = 0xff;                                                  // 0x006efc64: addiu $v1, $zero, 0xff
    *(uint16_t*)((s1) + 0x1c) = a0;                             // 0x006efc68: sh $a0, 0x1c($s1)
    *(uint8_t*)((v0) + 0x32) = v1;                              // 0x006efc6c: sb $v1, 0x32($v0)
    v1 = *(uint8_t*)((v0) + 0x115);                             // 0x006efc70: lbu $v1, 0x115($v0)
    v1 = v1 | 1;                                                // 0x006efc74: ori $v1, $v1, 1
    *(uint8_t*)((v0) + 0x115) = v1;                             // 0x006efc78: sb $v1, 0x115($v0)
    *(uint8_t*)((v0) + 8) = a1;                                 // 0x006efc7c: sb $a1, 8($v0)
    v1 = *(uint8_t*)(s0);                                       // 0x006efc80: lbu $v1, 0($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006efc84: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006efc88: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006efc8c: sb $zero, 0xb($v0)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x006efc90: lbu $v1, 7($s0)
    *(uint8_t*)((v0) + 0xb37) = v1;                             // 0x006efc94: sb $v1, 0xb37($v0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006efc98: lbu $v1, 1($s0)
    *(uint8_t*)((v0) + 0x140) = v1;                             // 0x006efc9c: sb $v1, 0x140($v0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006efca0: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 0x148) = v1;                             // 0x006efca4: sb $v1, 0x148($v0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006efca8: lbu $v1, 3($s0)
    *(uint8_t*)((v0) + 0x149) = v1;                             // 0x006efcac: sb $v1, 0x149($v0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006efcb0: lbu $v1, 4($s0)
    *(uint8_t*)((v0) + 0x14a) = v1;                             // 0x006efcb4: sb $v1, 0x14a($v0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006efcb8: lbu $v1, 5($s0)
    *(uint8_t*)((v0) + 0x14b) = v1;                             // 0x006efcbc: sb $v1, 0x14b($v0)
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x006efcc0: lbu $v1, 6($s0)
    *(uint8_t*)((v0) + 0x141) = v1;                             // 0x006efcc4: sb $v1, 0x141($v0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006efcc8: lbu $v1, 8($s0)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x006efccc: sb $v1, 0x13e($v0)
    *(uint16_t*)((v0) + 0x540) = a0;                            // 0x006efcd0: sh $a0, 0x540($v0)
label_0x6efcd4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006efcd4: ld $ra, 0x20($sp)
label_0x6efcd8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006efcd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006efcdc: lq $s0, 0($sp)
    return;                                                     // 0x006efce0: jr $ra
    sp = sp + 0x30;                                             // 0x006efce4: addiu $sp, $sp, 0x30
}