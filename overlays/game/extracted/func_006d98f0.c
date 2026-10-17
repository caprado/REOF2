void func_006d98f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d98f0: addiu $sp, $sp, -0x40
    v0 = 0x48 << 16;                                            // 0x006d98f4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d98f8: sd $ra, 0x20($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d98fc: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d9900: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9904: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006d9908: lw $a2, 4($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x006d990c: lw $a3, 8($a0)
    a0 = *(int32_t*)(a0);                                       // 0x006d9910: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d9914: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d9918: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d991c: sll $v1, $v1, 8
    s1 = v0 + v1;                                               // 0x006d9920: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x006d9924: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6d993c;                           // 0x006d9928: beqz $v0, 0x6d993c
    s0 = 2;                                                     // 0x006d992c: addiu $s0, $zero, 2
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006d9930: lbu $v0, 0xbb4($s1)
    if (v0 != 0) goto label_0x6d994c;                           // 0x006d9934: bnez $v0, 0x6d994c
    /* nop */                                                   // 0x006d9938: nop 
label_0x6d993c:
    func_0066be60();  // 66be60                                 // 0x006d993c: jal 0x66be60
    /* nop */                                                   // 0x006d9940: nop 
    goto label_0x6d99a0;                                        // 0x006d9944: b 0x6d99a0
    v0 = 2;                                                     // 0x006d9948: addiu $v0, $zero, 2
label_0x6d994c:
    a1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x006d994c: lhu $a1, 0x1e2($s1)
    if (a1 != a2) goto label_0x6d998c;                          // 0x006d9950: bne $a1, $a2, 0x6d998c
    /* nop */                                                   // 0x006d9954: nop 
    a2 = *(int8_t*)((s1) + 0x1028);                             // 0x006d9958: lb $a2, 0x1028($s1)
    if (a2 != a3) goto label_0x6d998c;                          // 0x006d995c: bne $a2, $a3, 0x6d998c
    a0 = sp + 0x30;                                             // 0x006d9960: addiu $a0, $sp, 0x30
    func_007d7050();  // 7d7050                                 // 0x006d9964: jal 0x7d7050
    /* nop */                                                   // 0x006d9968: nop 
    v0 = 0x41f0 << 16;                                          // 0x006d996c: lui $v0, 0x41f0
    a0 = s1 + 0x38;                                             // 0x006d9970: addiu $a0, $s1, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d9974: mtc1 $v0, $f12
    func_007d6fe0();  // 7d6fe0                                 // 0x006d9978: jal 0x7d6fe0
    a1 = sp + 0x30;                                             // 0x006d997c: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6d998c;                           // 0x006d9980: bnez $v0, 0x6d998c
    /* nop */                                                   // 0x006d9984: nop 
    s0 = 0;                                                     // 0x006d9988: move $s0, $zero
label_0x6d998c:
    if (s0 == 0) goto label_0x6d99a0;                           // 0x006d998c: beqz $s0, 0x6d99a0
    v0 = s0;                                                    // 0x006d9990: move $v0, $s0
    func_0066be60();  // 66be60                                 // 0x006d9994: jal 0x66be60
    /* nop */                                                   // 0x006d9998: nop 
    v0 = s0;                                                    // 0x006d999c: move $v0, $s0
label_0x6d99a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d99a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d99a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d99a8: lq $s0, 0($sp)
    return;                                                     // 0x006d99ac: jr $ra
    sp = sp + 0x40;                                             // 0x006d99b0: addiu $sp, $sp, 0x40
}