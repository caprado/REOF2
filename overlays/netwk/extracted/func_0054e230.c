void func_0054e230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054e230: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054e234: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e238: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e23c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054e240: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0054e244: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054e248: move $s1, $a1
    func_00549280();  // 549280                                 // 0x0054e24c: jal 0x549280
    s0 = a2;                                                    // 0x0054e250: move $s0, $a2
    if (v0 == 0) goto label_0x54e274;                           // 0x0054e254: beqz $v0, 0x54e274
    v1 = 0x55 << 16;                                            // 0x0054e258: lui $v1, 0x55
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x0054e25c: sb $zero, 1($v0)
    v1 = 0x0054e2c0;  // v1 + -0x1d40                           // 0x0054e260: addiu $v1, $v1, -0x1d40
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x0054e264: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s2;                                 // 0x0054e268: sb $s2, 3($v0)
    *(uint8_t*)((v0) + 0x38) = s1;                              // 0x0054e26c: sb $s1, 0x38($v0)
    *(uint32_t*)((v0) + 0x10) = s0;                             // 0x0054e270: sw $s0, 0x10($v0)
label_0x54e274:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054e274: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054e278: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054e27c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e280: lq $s0, 0($sp)
    return;                                                     // 0x0054e284: jr $ra
    sp = sp + 0x40;                                             // 0x0054e288: addiu $sp, $sp, 0x40
}