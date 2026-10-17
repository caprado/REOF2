void func_005cb8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cb8f0: addiu $sp, $sp, -0x30
    a0 = 0x6b << 16;                                            // 0x005cb8f4: lui $a0, 0x6b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cb8f8: sd $ra, 0x20($sp)
    a0 = 0x006ae420;  // a0 + -0x1be0                           // 0x005cb8fc: addiu $a0, $a0, -0x1be0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cb900: sq $s1, 0x10($sp)
    a1 = 0;                                                     // 0x005cb904: move $a1, $zero
    a2 = 0x258;                                                 // 0x005cb908: addiu $a2, $zero, 0x258
    func_00107c70();  // 107c70                                 // 0x005cb90c: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x005cb910: sq $s0, 0($sp)
    a0 = 0x6b << 16;                                            // 0x005cb914: lui $a0, 0x6b
    a1 = 0;                                                     // 0x005cb918: move $a1, $zero
    a0 = 0x006ae410;  // a0 + -0x1bf0                           // 0x005cb91c: addiu $a0, $a0, -0x1bf0
    func_00107c70();  // 107c70                                 // 0x005cb920: jal 0x107c70
    a2 = 0xc;                                                   // 0x005cb924: addiu $a2, $zero, 0xc
    a0 = 0x60 << 16;                                            // 0x005cb928: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005cb92c: addiu $a1, $zero, 0x32
    func_005b2510();  // 5b2510                                 // 0x005cb930: jal 0x5b2510
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005cb934: addiu $a0, $a0, -0x2c80
    s0 = v0;                                                    // 0x005cb938: move $s0, $v0
    goto label_0x5cb97c;                                        // 0x005cb93c: b 0x5cb97c
    s1 = 0;                                                     // 0x005cb940: move $s1, $zero
label_0x5cb944:
    v0 = 0x6b << 16;                                            // 0x005cb944: lui $v0, 0x6b
    v1 = v1 + s1;                                               // 0x005cb948: addu $v1, $v1, $s1
    v0 = 0x006ae420;  // v0 + -0x1be0                           // 0x005cb94c: addiu $v0, $v0, -0x1be0
    a0 = v1 << 2;                                               // 0x005cb950: sll $a0, $v1, 2
    a2 = 1;                                                     // 0x005cb954: addiu $a2, $zero, 1
    a0 = v0 + a0;                                               // 0x005cb958: addu $a0, $v0, $a0
    v1 = v1 << 4;                                               // 0x005cb95c: sll $v1, $v1, 4
    v0 = 0x60 << 16;                                            // 0x005cb960: lui $v0, 0x60
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x005cb964: sb $a2, 8($a0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cb968: addiu $v0, $v0, -0x2c80
    a2 = 8;                                                     // 0x005cb96c: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x005cb970: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x005cb974: addu $a1, $v0, $v1
    s1 = s1 + 1;                                                // 0x005cb978: addiu $s1, $s1, 1
label_0x5cb97c:
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x005cb97c: slt $v1, $s1, $s0
    if (v1 != 0) goto label_0x5cb944;                           // 0x005cb980: bnez $v1, 0x5cb944
    v1 = s1 << 1;                                               // 0x005cb984: sll $v1, $s1, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cb988: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cb98c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cb990: lq $s0, 0($sp)
    return;                                                     // 0x005cb994: jr $ra
    sp = sp + 0x30;                                             // 0x005cb998: addiu $sp, $sp, 0x30
}