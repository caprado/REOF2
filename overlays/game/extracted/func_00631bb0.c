/** @category game/entity @status complete @author caprado */
void func_00631bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x00631bb0: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x00631bb4: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x00631bb8: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x00631bbc: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x00631bc0: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x00631bc4: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x00631bc8: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x00631bcc: swc1 $f0, 0x1c8($a0)
    v1 = *(uint8_t*)((a0) + 0xcc2);                             // 0x00631bd0: lbu $v1, 0xcc2($a0)
    if (v1 == 0) goto label_0x631c48;                           // 0x00631bd4: beqz $v1, 0x631c48
    a1 = a0 + 0x1ac;                                            // 0x00631bd8: addiu $a1, $a0, 0x1ac
    v1 = v1 + -1;                                               // 0x00631bdc: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 0xcc2) = v1;                             // 0x00631be0: sb $v1, 0xcc2($a0)
    v1 = v1 & 0xff;                                             // 0x00631be4: andi $v1, $v1, 0xff
    if (v1 == 0) goto label_0x631c24;                           // 0x00631be8: beqz $v1, 0x631c24
    /* nop */                                                   // 0x00631bec: nop 
    FPU_F1 = *(float*)((a0) + 0xcd8);  // Load float            // 0x00631bf0: lwc1 $f1, 0xcd8($a0)
    FPU_F0 = *(float*)((a0) + 0x1ac);  // Load float            // 0x00631bf4: lwc1 $f0, 0x1ac($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631bf8: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x1ac) = FPU_F0;  // Store float           // 0x00631bfc: swc1 $f0, 0x1ac($a0)
    FPU_F1 = *(float*)((a0) + 0xcdc);  // Load float            // 0x00631c00: lwc1 $f1, 0xcdc($a0)
    FPU_F0 = *(float*)((a0) + 0x1b0);  // Load float            // 0x00631c04: lwc1 $f0, 0x1b0($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631c08: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x1b0) = FPU_F0;  // Store float           // 0x00631c0c: swc1 $f0, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0xce0);  // Load float            // 0x00631c10: lwc1 $f1, 0xce0($a0)
    FPU_F0 = *(float*)((a0) + 0x1b4);  // Load float            // 0x00631c14: lwc1 $f0, 0x1b4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00631c18: add.s $f0, $f0, $f1
    goto label_0x631c48;                                        // 0x00631c1c: b 0x631c48
    *(float*)((a0) + 0x1b4) = FPU_F0;  // Store float           // 0x00631c20: swc1 $f0, 0x1b4($a0)
label_0x631c24:
    v1 = *(int32_t*)((a0) + 0xcc8);                             // 0x00631c24: lw $v1, 0xcc8($a0)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00631c28: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00631c2c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00631c30: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00631c34: lwc1 $f0, 0xc($v1)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00631c38: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x00631c3c: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00631c40: swc1 $f1, 8($a1)
    *(float*)((a1) + 0xc) = FPU_F0;  // Store float             // 0x00631c44: swc1 $f0, 0xc($a1)
label_0x631c48:
    return;                                                     // 0x00631c48: jr $ra
}