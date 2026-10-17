void func_0059be10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0059be10: addiu $sp, $sp, -0xc0
    v1 = 0x72 << 16;                                            // 0x0059be14: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059be18: sd $ra, 0x40($sp)
    v1 = 0x00718e70;  // v1 + -0x7190                           // 0x0059be1c: addiu $v1, $v1, -0x7190
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0059be20: sq $s2, 0x30($sp)
    a2 = sp + 0xb0;                                             // 0x0059be24: addiu $a2, $sp, 0xb0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0059be28: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059be2c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0059be30: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0059be34: move $s0, $a0
    a1 = g_00718e70;  // Global at 0x00718e70                   // 0x0059be38: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0059be3c: lwc1 $f0, 8($v1)
    *(uint64_t*)(a2) = a1;                                      // 0x0059be40: sd $a1, 0($a2)
    v1 = 2;                                                     // 0x0059be44: addiu $v1, $zero, 2
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0059be48: swc1 $f0, 8($a2)
    s1 = *(int32_t*)((a0) + 0x34);                              // 0x0059be4c: lw $s1, 0x34($a0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0059be50: lbu $a0, 2($s1)
    if (a0 == v1) goto label_0x59bf04;                          // 0x0059be54: beq $a0, $v1, 0x59bf04
    v1 = 1;                                                     // 0x0059be58: addiu $v1, $zero, 1
    if (a0 == 0) goto label_0x59be6c;                           // 0x0059be5c: beqz $a0, 0x59be6c
    /* nop */                                                   // 0x0059be60: nop 
    goto label_0x59bf0c;                                        // 0x0059be64: b 0x59bf0c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059be68: ld $ra, 0x40($sp)
label_0x59be6c:
    s2 = *(int32_t*)((s0) + 0x40);                              // 0x0059be6c: lw $s2, 0x40($s0)
    a0 = sp + 0xa0;                                             // 0x0059be70: addiu $a0, $sp, 0xa0
    a2 = s1 + 0x38;                                             // 0x0059be74: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x0059be78: jal 0x343410
    a1 = s2 + 0x200;                                            // 0x0059be7c: addiu $a1, $s2, 0x200
    func_00191b30();  // 191b30                                 // 0x0059be80: jal 0x191b30
    a0 = sp + 0xa0;                                             // 0x0059be84: addiu $a0, $sp, 0xa0
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0059be88: lh $a1, 0x92($s1)
    a0 = 0;                                                     // 0x0059be8c: move $a0, $zero
    a2 = 0;                                                     // 0x0059be90: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059be94: jal 0x343310
    a3 = sp + 0x50;                                             // 0x0059be98: addiu $a3, $sp, 0x50
    a0 = sp + 0x90;                                             // 0x0059be9c: addiu $a0, $sp, 0x90
    a1 = sp + 0xb0;                                             // 0x0059bea0: addiu $a1, $sp, 0xb0
    func_00191780();  // 191780                                 // 0x0059bea4: jal 0x191780
    a2 = sp + 0x50;                                             // 0x0059bea8: addiu $a2, $sp, 0x50
    a0 = sp + 0xa0;                                             // 0x0059beac: addiu $a0, $sp, 0xa0
    func_00191ba0();  // 191ba0                                 // 0x0059beb0: jal 0x191ba0
    a1 = sp + 0x90;                                             // 0x0059beb4: addiu $a1, $sp, 0x90
    FPU_F20 = FPU_F0;                                           // 0x0059beb8: mov.s $f20, $f0
    func_00343100();  // 343100                                 // 0x0059bebc: jal 0x343100
    a0 = 0x2000;                                                // 0x0059bec0: addiu $a0, $zero, 0x2000
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0059bec4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x59bf08;                          // 0x0059bec8: bc1t 0x59bf08
    /* nop */                                                   // 0x0059becc: nop 
    a1 = *(uint8_t*)((s2) + 0x240);                             // 0x0059bed0: lbu $a1, 0x240($s2)
    func_0068c1f0();  // 68c1f0                                 // 0x0059bed4: jal 0x68c1f0
    a0 = s1;                                                    // 0x0059bed8: move $a0, $s1
    if (v0 == 0) goto label_0x59bf08;                           // 0x0059bedc: beqz $v0, 0x59bf08
    /* nop */                                                   // 0x0059bee0: nop 
    a0 = *(uint8_t*)((s1) + 0xbd1);                             // 0x0059bee4: lbu $a0, 0xbd1($s1)
    v1 = 0xff;                                                  // 0x0059bee8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59bef8;                          // 0x0059beec: beq $a0, $v1, 0x59bef8
    v1 = a0 + 1;                                                // 0x0059bef0: addiu $v1, $a0, 1
    *(uint8_t*)((s1) + 0xbd1) = v1;                             // 0x0059bef4: sb $v1, 0xbd1($s1)
label_0x59bef8:
    v1 = *(uint8_t*)((s0) + 0x44);                              // 0x0059bef8: lbu $v1, 0x44($s0)
    goto label_0x59bf08;                                        // 0x0059befc: b 0x59bf08
    *(uint8_t*)((s1) + 0xcc0) = v1;                             // 0x0059bf00: sb $v1, 0xcc0($s1)
label_0x59bf04:
    *(uint8_t*)((s1) + 0xcb8) = v1;                             // 0x0059bf04: sb $v1, 0xcb8($s1)
label_0x59bf08:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059bf08: ld $ra, 0x40($sp)
label_0x59bf0c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0059bf0c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0059bf10: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0059bf14: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0059bf18: lq $s0, 0x10($sp)
    return;                                                     // 0x0059bf1c: jr $ra
    sp = sp + 0xc0;                                             // 0x0059bf20: addiu $sp, $sp, 0xc0
}