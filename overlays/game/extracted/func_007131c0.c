void func_007131c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007131c0: addiu $sp, $sp, -0x20
    v0 = 0x800 << 16;                                           // 0x007131c4: lui $v0, 0x800
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007131c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007131cc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007131d0: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x007131d4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x71320c;                           // 0x007131d8: bnez $v0, 0x71320c
    s0 = a0;                                                    // 0x007131dc: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x007131e0: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x713200;                           // 0x007131e4: beqz $v0, 0x713200
    /* nop */                                                   // 0x007131e8: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x007131ec: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x007131f0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007131f4: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007131f8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x007131fc: sb $zero, 0xfd4($s0)
label_0x713200:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00713200: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00713204: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00713208: sb $v0, 1($s0)
label_0x71320c:
    v1 = 0x4448 << 16;                                          // 0x0071320c: lui $v1, 0x4448
    v0 = 4;                                                     // 0x00713210: addiu $v0, $zero, 4
    *(uint32_t*)((s0) + 0xff8) = v1;                            // 0x00713214: sw $v1, 0xff8($s0)
    a0 = s0;                                                    // 0x00713218: move $a0, $s0
    func_00600040();  // 600040                                 // 0x0071321c: jal 0x600040
    *(uint8_t*)((s0) + 0xfe9) = v0;                             // 0x00713220: sb $v0, 0xfe9($s0)
    v1 = *(int32_t*)((s0) + 0x1040);                            // 0x00713224: lw $v1, 0x1040($s0)
    if (v1 == 0) goto label_0x713244;                           // 0x00713228: beqz $v1, 0x713244
    /* nop */                                                   // 0x0071322c: nop 
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x00713230: lbu $v1, 0xbb4($v1)
    if (v1 != 0) goto label_0x713244;                           // 0x00713234: bnez $v1, 0x713244
    a0 = s0;                                                    // 0x00713238: move $a0, $s0
    func_007131a0();  // 7131a0                                 // 0x0071323c: jal 0x7131a0
    /* nop */                                                   // 0x00713240: nop 
label_0x713244:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713244: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713248: lq $s0, 0($sp)
    return;                                                     // 0x0071324c: jr $ra
    sp = sp + 0x20;                                             // 0x00713250: addiu $sp, $sp, 0x20
}