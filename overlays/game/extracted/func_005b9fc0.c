void func_005b9fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b9fc0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b9fc4: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b9fc8: mtc1 $zero, $f13
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x005b9fcc: lh $v1, 0x520($a0)
    if (v1 == a1) goto label_0x5ba094;                          // 0x005b9fd0: beq $v1, $a1, 0x5ba094
    /* nop */                                                   // 0x005b9fd4: nop 
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005b9fd8: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x5b9fec;                           // 0x005b9fdc: bnez $v1, 0x5b9fec
    v0 = 1;                                                     // 0x005b9fe0: addiu $v0, $zero, 1
    goto label_0x5ba08c;                                        // 0x005b9fe4: b 0x5ba08c
    a1 = (int64_t)a1 << 0x30;                                   // 0x005b9fe8: dsll32 $a1, $a1, 0x10
label_0x5b9fec:
    if (v1 != v0) goto label_0x5ba084;                          // 0x005b9fec: bne $v1, $v0, 0x5ba084
    /* nop */                                                   // 0x005b9ff0: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005b9ff4: lbu $v1, 9($a0)
    v0 = 0xb;                                                   // 0x005b9ff8: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5ba044;                          // 0x005b9ffc: bne $v1, $v0, 0x5ba044
    /* nop */                                                   // 0x005ba000: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ba004: lbu $v0, -0x5f20($gp)
    v1 = 0xc0a0 << 16;                                          // 0x005ba008: lui $v1, 0xc0a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ba00c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x5ba024;                            // 0x005ba010: bltz $v0, 0x5ba024
    v1 = (unsigned)v0 >> 1;                                     // 0x005ba014: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ba018: mtc1 $v0, $f0
    goto label_0x5ba03c;                                        // 0x005ba01c: b 0x5ba03c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ba020: cvt.s.w $f0, $f0
label_0x5ba024:
    v0 = v0 & 1;                                                // 0x005ba024: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ba028: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ba02c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ba030: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ba034: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005ba038: add.s $f0, $f0, $f0
label_0x5ba03c:
    goto label_0x5ba088;                                        // 0x005ba03c: b 0x5ba088
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005ba040: mul.s $f13, $f1, $f0
label_0x5ba044:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005ba044: lbu $v0, -0x5f20($gp)
    v1 = 0x40a0 << 16;                                          // 0x005ba048: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005ba04c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x5ba064;                            // 0x005ba050: bltz $v0, 0x5ba064
    v1 = (unsigned)v0 >> 1;                                     // 0x005ba054: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ba058: mtc1 $v0, $f0
    goto label_0x5ba07c;                                        // 0x005ba05c: b 0x5ba07c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ba060: cvt.s.w $f0, $f0
label_0x5ba064:
    v0 = v0 & 1;                                                // 0x005ba064: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005ba068: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ba06c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ba070: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005ba074: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005ba078: add.s $f0, $f0, $f0
label_0x5ba07c:
    goto label_0x5ba088;                                        // 0x005ba07c: b 0x5ba088
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005ba080: mul.s $f13, $f1, $f0
label_0x5ba084:
    v0 = 5;                                                     // 0x005ba084: addiu $v0, $zero, 5
label_0x5ba088:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005ba088: dsll32 $a1, $a1, 0x10
label_0x5ba08c:
    func_0057cb50();  // 57cb50                                 // 0x005ba08c: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ba090: dsra32 $a1, $a1, 0x10
label_0x5ba094:
    ra = *(int64_t*)(sp);                                       // 0x005ba094: ld $ra, 0($sp)
    return;                                                     // 0x005ba098: jr $ra
    sp = sp + 0x10;                                             // 0x005ba09c: addiu $sp, $sp, 0x10
}