void func_006fd260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fd260: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fd264: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd268: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006fd26c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fd270: sq $s0, 0($sp)
    func_0018fba0();  // 18fba0                                 // 0x006fd274: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x006fd278: addiu $a0, $sp, 0x30
    s0 = 0;                                                     // 0x006fd27c: move $s0, $zero
    v1 = s0 << 1;                                               // 0x006fd280: sll $v1, $s0, 1
label_0x6fd284:
    v0 = 0x75 << 16;                                            // 0x006fd284: lui $v0, 0x75
    v1 = v1 + s0;                                               // 0x006fd288: addu $v1, $v1, $s0
    v0 = 0x0074fd70;  // v0 + -0x290                            // 0x006fd28c: addiu $v0, $v0, -0x290
    v1 = v1 << 2;                                               // 0x006fd290: sll $v1, $v1, 2
    a0 = 0;                                                     // 0x006fd294: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x006fd298: addiu $a1, $sp, 0x30
    a2 = v0 + v1;                                               // 0x006fd29c: addu $a2, $v0, $v1
    func_005521c0();  // 5521c0                                 // 0x006fd2a0: jal 0x5521c0
    a3 = 0xc;                                                   // 0x006fd2a4: addiu $a3, $zero, 0xc
    if (v0 == 0) goto label_0x6fd2c0;                           // 0x006fd2a8: beqz $v0, 0x6fd2c0
    /* nop */                                                   // 0x006fd2ac: nop 
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x006fd2b0: lw $v1, 0x60($s1)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006fd2b4: sh $v1, 0xc($v0)
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006fd2b8: lw $v1, 0x64($s1)
    *(uint16_t*)((v0) + 0xe) = v1;                              // 0x006fd2bc: sh $v1, 0xe($v0)
label_0x6fd2c0:
    s0 = s0 + 1;                                                // 0x006fd2c0: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x006fd2c4: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x6fd284;                           // 0x006fd2c8: bnez $v0, 0x6fd284
    v1 = s0 << 1;                                               // 0x006fd2cc: sll $v1, $s0, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006fd2d0: jal 0x58e1a0
    a0 = s1;                                                    // 0x006fd2d4: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd2d8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fd2dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fd2e0: lq $s0, 0($sp)
    return;                                                     // 0x006fd2e4: jr $ra
    sp = sp + 0x70;                                             // 0x006fd2e8: addiu $sp, $sp, 0x70
}