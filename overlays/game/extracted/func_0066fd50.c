void func_0066fd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0066fd50: addiu $sp, $sp, -0x80
    v0 = 0xc;                                                   // 0x0066fd54: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066fd58: sd $ra, 0x20($sp)
    v1 = sp + 0x70;                                             // 0x0066fd5c: addiu $v1, $sp, 0x70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066fd60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066fd64: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x66fd8c;                           // 0x0066fd68: beqz $v1, 0x66fd8c
    s0 = a0;                                                    // 0x0066fd6c: move $s0, $a0
label_0x66fd70:
    *(uint8_t*)(v1) = 0;                                        // 0x0066fd70: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0066fd74: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0066fd78: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0066fd7c: nop 
    /* nop */                                                   // 0x0066fd80: nop 
    if (v0 != 0) goto label_0x66fd70;                           // 0x0066fd84: bnez $v0, 0x66fd70
    /* nop */                                                   // 0x0066fd88: nop 
label_0x66fd8c:
    func_00550790();  // 550790                                 // 0x0066fd8c: jal 0x550790
    a0 = *(uint8_t*)(s0);                                       // 0x0066fd90: lbu $a0, 0($s0)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0066fd94: lw $a2, 4($s0)
    v0 = v0 & 0xff;                                             // 0x0066fd98: andi $v0, $v0, 0xff
    v1 = v0 << 6;                                               // 0x0066fd9c: sll $v1, $v0, 6
    a1 = 0x72 << 16;                                            // 0x0066fda0: lui $a1, 0x72
    v0 = 0x47 << 16;                                            // 0x0066fda4: lui $v0, 0x47
    a1 = 0x00725200;  // a1 + 0x5200                            // 0x0066fda8: addiu $a1, $a1, 0x5200
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0066fdac: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x30;                                             // 0x0066fdb0: addiu $a0, $sp, 0x30
    v0 = v0 + v1;                                               // 0x0066fdb4: addu $v0, $v0, $v1
    s0 = v0 + 0xb20;                                            // 0x0066fdb8: addiu $s0, $v0, 0xb20
    v0 = a2 << 1;                                               // 0x0066fdbc: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x0066fdc0: addu $v0, $v0, $a2
    v0 = v0 << 3;                                               // 0x0066fdc4: sll $v0, $v0, 3
    func_0018fba0();  // 18fba0                                 // 0x0066fdc8: jal 0x18fba0
    s1 = a1 + v0;                                               // 0x0066fdcc: addu $s1, $a1, $v0
    a0 = sp + 0x70;                                             // 0x0066fdd0: addiu $a0, $sp, 0x70
    a1 = s1 + 0xc;                                              // 0x0066fdd4: addiu $a1, $s1, 0xc
    func_00191780();  // 191780                                 // 0x0066fdd8: jal 0x191780
    a2 = s0;                                                    // 0x0066fddc: move $a2, $s0
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0066fde0: lwc1 $f12, 0($s1)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x0066fde4: lwc1 $f13, 4($s1)
    FPU_F14 = *(float*)((s1) + 8);  // Load float               // 0x0066fde8: lwc1 $f14, 8($s1)
    func_001907c0();  // 1907c0                                 // 0x0066fdec: jal 0x1907c0
    a0 = sp + 0x30;                                             // 0x0066fdf0: addiu $a0, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x0066fdf4: addiu $a0, $sp, 0x30
    func_00191190();  // 191190                                 // 0x0066fdf8: jal 0x191190
    a1 = s0;                                                    // 0x0066fdfc: move $a1, $s0
    a0 = s0;                                                    // 0x0066fe00: move $a0, $s0
    func_001912e0();  // 1912e0                                 // 0x0066fe04: jal 0x1912e0
    a1 = sp + 0x30;                                             // 0x0066fe08: addiu $a1, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0066fe0c: lwc1 $f1, 0x30($s0)
    v0 = 0;                                                     // 0x0066fe10: move $v0, $zero
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x0066fe14: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066fe18: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x0066fe1c: swc1 $f0, 0x30($s0)
    FPU_F1 = *(float*)((s0) + 0x34);  // Load float             // 0x0066fe20: lwc1 $f1, 0x34($s0)
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x0066fe24: lwc1 $f0, 0x74($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066fe28: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x0066fe2c: swc1 $f0, 0x34($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0066fe30: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x0066fe34: lwc1 $f0, 0x78($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0066fe38: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0066fe3c: swc1 $f0, 0x38($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066fe40: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066fe44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066fe48: lq $s0, 0($sp)
    return;                                                     // 0x0066fe4c: jr $ra
    sp = sp + 0x80;                                             // 0x0066fe50: addiu $sp, $sp, 0x80
}