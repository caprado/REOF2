void func_006f0260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f0260: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f0264: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f0268: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f026c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f0270: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006f0274: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x006f0278: move $s1, $a3
    *(uint8_t*)((sp) + 0x4f) = a2;                              // 0x006f027c: sb $a2, 0x4f($sp)
    s0 = 0;                                                     // 0x006f0280: move $s0, $zero
label_0x6f0284:
    a2 = *(int8_t*)((sp) + 0x4f);                               // 0x006f0284: lb $a2, 0x4f($sp)
    a0 = sp + 0x48;                                             // 0x006f0288: addiu $a0, $sp, 0x48
    a3 = 0x12;                                                  // 0x006f028c: addiu $a3, $zero, 0x12
    func_006f00c0();  // 6f00c0                                 // 0x006f0290: jal 0x6f00c0
    t0 = sp + 0x4f;                                             // 0x006f0294: addiu $t0, $sp, 0x4f
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006f0298: lw $v1, 0x48($sp)
    a1 = v0;                                                    // 0x006f029c: move $a1, $v0
    v0 = 2 << 16;                                               // 0x006f02a0: lui $v0, 2
    v0 = v1 & v0;                                               // 0x006f02a4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6f02c4;                           // 0x006f02a8: beqz $v0, 0x6f02c4
    /* nop */                                                   // 0x006f02ac: nop 
    v1 = (int64_t)v1 << 0x2e;                                   // 0x006f02b0: dsll32 $v1, $v1, 0xe
    v0 = 0xfffc << 16;                                          // 0x006f02b4: lui $v0, 0xfffc
    v1 = (uint64_t)v1 >> 0x2e;                                  // 0x006f02b8: dsrl32 $v1, $v1, 0xe
    v0 = v1 | v0;                                               // 0x006f02bc: or $v0, $v1, $v0
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006f02c0: sw $v0, 0x48($sp)
label_0x6f02c4:
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006f02c4: lw $v1, 0x48($sp)
    v0 = s0 + 1;                                                // 0x006f02c8: addiu $v0, $s0, 1
    s0 = v0 & 0xffff;                                           // 0x006f02cc: andi $s0, $v0, 0xffff
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x006f02d0: slti $v0, $s0, 3
    *(uint32_t*)(s2) = v1;                                      // 0x006f02d4: sw $v1, 0($s2)
    if (v0 != 0) goto label_0x6f0284;                           // 0x006f02d8: bnez $v0, 0x6f0284
    s2 = s2 + 4;                                                // 0x006f02dc: addiu $s2, $s2, 4
    v1 = *(int8_t*)((sp) + 0x4f);                               // 0x006f02e0: lb $v1, 0x4f($sp)
    v0 = a1;                                                    // 0x006f02e4: move $v0, $a1
    *(uint8_t*)(s1) = v1;                                       // 0x006f02e8: sb $v1, 0($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f02ec: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f02f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f02f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f02f8: lq $s0, 0($sp)
    return;                                                     // 0x006f02fc: jr $ra
    sp = sp + 0x50;                                             // 0x006f0300: addiu $sp, $sp, 0x50
}