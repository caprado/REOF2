/** @category game/physics @status complete @author caprado */
void func_005abf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005abf00: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005abf04: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005abf08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005abf0c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005abf10: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005abf14: sq $s1, 0x10($sp)
    s2 = s3 + 0x1ac;                                            // 0x005abf18: addiu $s2, $s3, 0x1ac
    *(vec128_t*)(sp) = s0;                                      // 0x005abf1c: sq $s0, 0($sp)
    a1 = s2;                                                    // 0x005abf20: move $a1, $s2
    v0 = *(uint8_t*)((a0) + 0x16c);                             // 0x005abf24: lbu $v0, 0x16c($a0)
    a2 = s3 + 0x50;                                             // 0x005abf28: addiu $a2, $s3, 0x50
    v0 = v0 & 0xfe;                                             // 0x005abf2c: andi $v0, $v0, 0xfe
    *(uint8_t*)((a0) + 0x16c) = v0;                             // 0x005abf30: sb $v0, 0x16c($a0)
    FPU_F1 = *(float*)((a0) + 0x44);  // Load float             // 0x005abf34: lwc1 $f1, 0x44($a0)
    FPU_F0 = *(float*)((a0) + 0x1cc);  // Load float            // 0x005abf38: lwc1 $f0, 0x1cc($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005abf3c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005abf40: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)((a0) + 0x48);  // Load float             // 0x005abf44: lwc1 $f1, 0x48($a0)
    FPU_F0 = *(float*)((a0) + 0x1d0);  // Load float            // 0x005abf48: lwc1 $f0, 0x1d0($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005abf4c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa4) = FPU_F0;  // Store float            // 0x005abf50: swc1 $f0, 0xa4($sp)
    FPU_F1 = *(float*)((a0) + 0x4c);  // Load float             // 0x005abf54: lwc1 $f1, 0x4c($a0)
    FPU_F0 = *(float*)((a0) + 0x1d4);  // Load float            // 0x005abf58: lwc1 $f0, 0x1d4($a0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005abf5c: add.s $f0, $f1, $f0
    a0 = sp + 0x50;                                             // 0x005abf60: addiu $a0, $sp, 0x50
    func_00191780();  // 191780                                 // 0x005abf64: jal 0x191780
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005abf68: swc1 $f0, 0xa8($sp)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x005abf6c: lwc1 $f2, 0x38($s3)
    s1 = sp + 0x58;                                             // 0x005abf70: addiu $s1, $sp, 0x58
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x005abf74: lwc1 $f1, 0x50($sp)
    s0 = sp + 0x98;                                             // 0x005abf78: addiu $s0, $sp, 0x98
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x005abf7c: lwc1 $f0, 0x54($sp)
    v1 = sp + 0x50;                                             // 0x005abf80: addiu $v1, $sp, 0x50
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005abf84: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x90) = FPU_F1;  // Store float            // 0x005abf88: swc1 $f1, 0x90($sp)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x005abf8c: lwc1 $f1, 0x3c($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005abf90: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x005abf94: swc1 $f0, 0x94($sp)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x005abf98: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005abf9c: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005abfa0: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005abfa4: swc1 $f0, 0($s0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005abfa8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005abfac: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005abfb0: lwc1 $f0, 8($v1)
    *(float*)((s3) + 0x1cc) = FPU_F2;  // Store float           // 0x005abfb4: swc1 $f2, 0x1cc($s3)
    *(float*)((s3) + 0x1d0) = FPU_F1;  // Store float           // 0x005abfb8: swc1 $f1, 0x1d0($s3)
    *(float*)((s3) + 0x1d4) = FPU_F0;  // Store float           // 0x005abfbc: swc1 $f0, 0x1d4($s3)
    v1 = *(uint16_t*)((s3) + 0x546);                            // 0x005abfc0: lhu $v1, 0x546($s3)
    v1 = v1 & 1;                                                // 0x005abfc4: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x5ac08c;                           // 0x005abfc8: bnez $v1, 0x5ac08c
    /* nop */                                                   // 0x005abfcc: nop 
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005abfd0: lbu $v1, 2($s3)
    v0 = 2;                                                     // 0x005abfd4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5abfe4;                          // 0x005abfd8: bne $v1, $v0, 0x5abfe4
    t3 = 0;                                                     // 0x005abfdc: move $t3, $zero
    t3 = 1;                                                     // 0x005abfe0: addiu $t3, $zero, 1
label_0x5abfe4:
    FPU_F12 = *(float*)((s2) + 0xc);  // Load float             // 0x005abfe4: lwc1 $f12, 0xc($s2)
    t1 = *(int32_t*)((s3) + 0x190);                             // 0x005abfe8: lw $t1, 0x190($s3)
    t2 = *(int32_t*)((s3) + 0x194);                             // 0x005abfec: lw $t2, 0x194($s3)
    a0 = sp + 0xa0;                                             // 0x005abff0: addiu $a0, $sp, 0xa0
    a1 = sp + 0x90;                                             // 0x005abff4: addiu $a1, $sp, 0x90
    a2 = sp + 0x80;                                             // 0x005abff8: addiu $a2, $sp, 0x80
    a3 = sp + 0x70;                                             // 0x005abffc: addiu $a3, $sp, 0x70
    func_005f33d0();  // 5f33d0                                 // 0x005ac000: jal 0x5f33d0
    t0 = sp + 0x60;                                             // 0x005ac004: addiu $t0, $sp, 0x60
    if (v0 == 0) goto label_0x5ac08c;                           // 0x005ac008: beqz $v0, 0x5ac08c
    /* nop */                                                   // 0x005ac00c: nop 
    FPU_F2 = *(float*)((sp) + 0x90);  // Load float             // 0x005ac010: lwc1 $f2, 0x90($sp)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x005ac014: lwc1 $f1, 0x70($sp)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x005ac018: lwc1 $f0, 0x78($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005ac01c: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x90) = FPU_F1;  // Store float            // 0x005ac020: swc1 $f1, 0x90($sp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005ac024: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005ac028: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005ac02c: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x005ac030: lwc1 $f1, 0x90($sp)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x005ac034: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005ac038: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x005ac03c: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005ac040: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005ac044: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005ac048: sub.s $f0, $f1, $f0
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x005ac04c: swc1 $f0, 0x40($s3)
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x005ac050: lwc1 $f0, 0x80($sp)
    *(float*)((s3) + 0x154) = FPU_F0;  // Store float           // 0x005ac054: swc1 $f0, 0x154($s3)
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x005ac058: lwc1 $f0, 0x84($sp)
    *(float*)((s3) + 0x158) = FPU_F0;  // Store float           // 0x005ac05c: swc1 $f0, 0x158($s3)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x005ac060: lwc1 $f0, 0x88($sp)
    *(float*)((s3) + 0x15c) = FPU_F0;  // Store float           // 0x005ac064: swc1 $f0, 0x15c($s3)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x005ac068: lwc1 $f0, 0x60($sp)
    *(float*)((s3) + 0x160) = FPU_F0;  // Store float           // 0x005ac06c: swc1 $f0, 0x160($s3)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x005ac070: lwc1 $f0, 0x64($sp)
    *(float*)((s3) + 0x164) = FPU_F0;  // Store float           // 0x005ac074: swc1 $f0, 0x164($s3)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x005ac078: lwc1 $f0, 0x68($sp)
    *(float*)((s3) + 0x168) = FPU_F0;  // Store float           // 0x005ac07c: swc1 $f0, 0x168($s3)
    v1 = *(uint8_t*)((s3) + 0x16c);                             // 0x005ac080: lbu $v1, 0x16c($s3)
    v1 = v1 | 1;                                                // 0x005ac084: ori $v1, $v1, 1
    *(uint8_t*)((s3) + 0x16c) = v1;                             // 0x005ac088: sb $v1, 0x16c($s3)
label_0x5ac08c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ac08c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ac090: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ac094: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ac098: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac09c: lq $s0, 0($sp)
    return;                                                     // 0x005ac0a0: jr $ra
    sp = sp + 0xb0;                                             // 0x005ac0a4: addiu $sp, $sp, 0xb0
}