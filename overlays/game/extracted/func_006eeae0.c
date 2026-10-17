void func_006eeae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eeae0: addiu $sp, $sp, -0x20
    v1 = -1;                                                    // 0x006eeae4: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eeae8: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006eeaec: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006eeaf0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x1c) = v1;                             // 0x006eeaf4: sh $v1, 0x1c($a0)
    s0 = a1;                                                    // 0x006eeaf8: move $s0, $a1
    func_006efe00();  // 6efe00                                 // 0x006eeafc: jal 0x6efe00
    *(uint8_t*)((a0) + 0x45) = v0;                              // 0x006eeb00: sb $v0, 0x45($a0)
    if (v0 != 0) goto label_0x6eeb14;                           // 0x006eeb04: bnez $v0, 0x6eeb14
    v1 = 0xff;                                                  // 0x006eeb08: addiu $v1, $zero, 0xff
    goto label_0x6eeb48;                                        // 0x006eeb0c: b 0x6eeb48
    v0 = 0;                                                     // 0x006eeb10: move $v0, $zero
label_0x6eeb14:
    a0 = 4;                                                     // 0x006eeb14: addiu $a0, $zero, 4
    *(uint8_t*)((v0) + 0x32) = v1;                              // 0x006eeb18: sb $v1, 0x32($v0)
    a1 = *(uint8_t*)((v0) + 0x115);                             // 0x006eeb1c: lbu $a1, 0x115($v0)
    v1 = -1;                                                    // 0x006eeb20: addiu $v1, $zero, -1
    a1 = a1 | 1;                                                // 0x006eeb24: ori $a1, $a1, 1
    *(uint8_t*)((v0) + 0x115) = a1;                             // 0x006eeb28: sb $a1, 0x115($v0)
    a1 = *(uint8_t*)(s0);                                       // 0x006eeb2c: lbu $a1, 0($s0)
    *(uint8_t*)((v0) + 0xd00) = a1;                             // 0x006eeb30: sb $a1, 0xd00($v0)
    *(uint8_t*)((v0) + 8) = a0;                                 // 0x006eeb34: sb $a0, 8($v0)
    *(uint8_t*)((v0) + 9) = 0;                                  // 0x006eeb38: sb $zero, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006eeb3c: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006eeb40: sb $zero, 0xb($v0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006eeb44: sh $v1, 0x540($v0)
label_0x6eeb48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eeb48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eeb4c: lq $s0, 0($sp)
    return;                                                     // 0x006eeb50: jr $ra
    sp = sp + 0x20;                                             // 0x006eeb54: addiu $sp, $sp, 0x20
}