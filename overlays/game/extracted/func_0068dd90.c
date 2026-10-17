void func_0068dd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068dd90: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068dd94: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068dd98: sd $ra, 0x20($sp)
    a1 = sp + 0x30;                                             // 0x0068dd9c: addiu $a1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068dda0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068dda4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0068dda8: move $s0, $a0
    a0 = 0x73 << 16;                                            // 0x0068ddac: lui $a0, 0x73
    a0 = 0x0072d9c0;  // a0 + -0x2640                           // 0x0068ddb0: addiu $a0, $a0, -0x2640
label_0x68ddb4:
    v0 = *(vec128_t*)(a0);                                      // 0x0068ddb4: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068ddb8: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068ddbc: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068ddc0: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068ddc4: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68ddb4;                            // 0x0068ddc8: bgtz $v1, 0x68ddb4
    /* nop */                                                   // 0x0068ddcc: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068ddd0: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068ddd4: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068ddd8: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068dddc: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68de50;                           // 0x0068dde0: bnez $v0, 0x68de50
    /* nop */                                                   // 0x0068dde4: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068dde8: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068ddec: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068ddf0: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068ddf4: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068ddf8: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068ddfc: move $a0, $zero
    a1 = 0x005a8f20;  // a1 + -0x70e0                           // 0x0068de00: addiu $a1, $a1, -0x70e0
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068de04: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068de08: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068de0c: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068de10: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68de50;                           // 0x0068de14: beqz $v0, 0x68de50
    s1 = v0;                                                    // 0x0068de18: move $s1, $v0
    a0 = s0;                                                    // 0x0068de1c: move $a0, $s0
    a1 = sp + 0x6f;                                             // 0x0068de20: addiu $a1, $sp, 0x6f
    func_005f2ba0();  // 5f2ba0                                 // 0x0068de24: jal 0x5f2ba0
    a2 = 0xff;                                                  // 0x0068de28: addiu $a2, $zero, 0xff
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068de2c: lbu $a1, 0x6f($sp)
    a0 = sp + 0x30;                                             // 0x0068de30: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068de34: jal 0x68e960
    a2 = 0;                                                     // 0x0068de38: move $a2, $zero
    *(uint32_t*)((s1) + 0x28) = v0;                             // 0x0068de3c: sw $v0, 0x28($s1)
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x0068de40: lbu $a1, 0x6f($sp)
    func_0068e5b0();  // 68e5b0                                 // 0x0068de44: jal 0x68e5b0
    a0 = sp + 0x30;                                             // 0x0068de48: addiu $a0, $sp, 0x30
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0068de4c: sw $v0, 0x24($s1)
label_0x68de50:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068de50: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068de54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068de58: lq $s0, 0($sp)
    return;                                                     // 0x0068de5c: jr $ra
    sp = sp + 0x70;                                             // 0x0068de60: addiu $sp, $sp, 0x70
}