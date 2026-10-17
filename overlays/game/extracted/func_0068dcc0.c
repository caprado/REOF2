void func_0068dcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068dcc0: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068dcc4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068dcc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068dccc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068dcd0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068dcd4: move $s1, $a0
    s0 = a1;                                                    // 0x0068dcd8: move $s0, $a1
    a0 = 0x73 << 16;                                            // 0x0068dcdc: lui $a0, 0x73
    a0 = 0x0072d980;  // a0 + -0x2680                           // 0x0068dce0: addiu $a0, $a0, -0x2680
    a1 = sp + 0x30;                                             // 0x0068dce4: addiu $a1, $sp, 0x30
label_0x68dce8:
    v0 = *(vec128_t*)(a0);                                      // 0x0068dce8: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068dcec: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068dcf0: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068dcf4: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068dcf8: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68dce8;                            // 0x0068dcfc: bgtz $v1, 0x68dce8
    /* nop */                                                   // 0x0068dd00: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068dd04: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068dd08: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068dd0c: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068dd10: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68dd74;                           // 0x0068dd14: bnez $v0, 0x68dd74
    /* nop */                                                   // 0x0068dd18: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068dd1c: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068dd20: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068dd24: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068dd28: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068dd2c: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068dd30: move $a0, $zero
    a1 = 0x005a8f20;  // a1 + -0x70e0                           // 0x0068dd34: addiu $a1, $a1, -0x70e0
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068dd38: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068dd3c: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068dd40: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068dd44: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68dd74;                           // 0x0068dd48: beqz $v0, 0x68dd74
    s0 = v0;                                                    // 0x0068dd4c: move $s0, $v0
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x0068dd50: lbu $a1, 0x175($s1)
    a0 = sp + 0x30;                                             // 0x0068dd54: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068dd58: jal 0x68e960
    a2 = 0;                                                     // 0x0068dd5c: move $a2, $zero
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x0068dd60: sw $v0, 0x28($s0)
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x0068dd64: lbu $a1, 0x175($s1)
    func_0068e5b0();  // 68e5b0                                 // 0x0068dd68: jal 0x68e5b0
    a0 = sp + 0x30;                                             // 0x0068dd6c: addiu $a0, $sp, 0x30
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0068dd70: sw $v0, 0x24($s0)
label_0x68dd74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068dd74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068dd78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068dd7c: lq $s0, 0($sp)
    return;                                                     // 0x0068dd80: jr $ra
    sp = sp + 0x70;                                             // 0x0068dd84: addiu $sp, $sp, 0x70
}