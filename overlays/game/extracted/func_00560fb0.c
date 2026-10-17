void func_00560fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a1) + 0x12);                              // 0x00560fb0: lh $v1, 0x12($a1)
    if (v1 == 0) goto label_0x560fc8;                           // 0x00560fb4: beqz $v1, 0x560fc8
    /* nop */                                                   // 0x00560fb8: nop 
    v1 = v1 + -1;                                               // 0x00560fbc: addiu $v1, $v1, -1
    goto label_0x561090;                                        // 0x00560fc0: b 0x561090
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x00560fc4: sh $v1, 0x12($a1)
label_0x560fc8:
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x00560fc8: lh $v1, 0xa($a1)
    if (v1 > 0) goto label_0x561084;                            // 0x00560fcc: bgtz $v1, 0x561084
    /* nop */                                                   // 0x00560fd0: nop 
    v1 = *(int16_t*)((a1) + 0x14);                              // 0x00560fd4: lh $v1, 0x14($a1)
    *(uint16_t*)((a1) + 0xa) = v1;                              // 0x00560fd8: sh $v1, 0xa($a1)
    v1 = *(int16_t*)(a1);                                       // 0x00560fdc: lh $v1, 0($a1)
    v1 = v1 + 1;                                                // 0x00560fe0: addiu $v1, $v1, 1
    *(uint16_t*)(a1) = v1;                                      // 0x00560fe4: sh $v1, 0($a1)
    a2 = *(int8_t*)((a1) + 0x10);                               // 0x00560fe8: lb $a2, 0x10($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00560fec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00560ff0: dsra32 $v1, $v1, 0x10
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x00560ff4: slt $v1, $v1, $a2
    if (v1 != 0) goto label_0x561064;                           // 0x00560ff8: bnez $v1, 0x561064
    /* nop */                                                   // 0x00560ffc: nop 
    *(uint32_t*)((a0) + 0x228) = 0;                             // 0x00561000: sw $zero, 0x228($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00561004: mtc1 $zero, $f0
    *(uint16_t*)(a1) = 0;                                       // 0x00561008: sh $zero, 0($a1)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x0056100c: lh $v1, 2($a1)
    v1 = v1 + 1;                                                // 0x00561010: addiu $v1, $v1, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x00561014: sh $v1, 2($a1)
    a2 = *(int8_t*)((a1) + 0x11);                               // 0x00561018: lb $a2, 0x11($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0056101c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00561020: dsra32 $v1, $v1, 0x10
    v1 = (v1 < a2) ? 1 : 0;                                     // 0x00561024: slt $v1, $v1, $a2
    if (v1 != 0) goto label_0x56103c;                           // 0x00561028: bnez $v1, 0x56103c
    /* nop */                                                   // 0x0056102c: nop 
    *(float*)((a0) + 0x22c) = FPU_F0;  // Store float           // 0x00561030: swc1 $f0, 0x22c($a0)
    goto label_0x561084;                                        // 0x00561034: b 0x561084
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x00561038: sh $zero, 2($a1)
label_0x56103c:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056103c: mtc1 $a2, $f2
    v1 = 0x3f80 << 16;                                          // 0x00561040: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00561044: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00561048: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0056104c: div.s $f1, $f1, $f2
    FPU_F0 = *(float*)((a0) + 0x22c);  // Load float            // 0x00561050: lwc1 $f0, 0x22c($a0)
    /* nop */                                                   // 0x00561054: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561058: add.s $f0, $f0, $f1
    goto label_0x561084;                                        // 0x0056105c: b 0x561084
    *(float*)((a0) + 0x22c) = FPU_F0;  // Store float           // 0x00561060: swc1 $f0, 0x22c($a0)
label_0x561064:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x00561064: mtc1 $a2, $f2
    v1 = 0x3f80 << 16;                                          // 0x00561068: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056106c: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00561070: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00561074: div.s $f1, $f1, $f2
    FPU_F0 = *(float*)((a0) + 0x228);  // Load float            // 0x00561078: lwc1 $f0, 0x228($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056107c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x228) = FPU_F0;  // Store float           // 0x00561080: swc1 $f0, 0x228($a0)
label_0x561084:
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x00561084: lh $v1, 0xa($a1)
    v1 = v1 + -1;                                               // 0x00561088: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 0xa) = v1;                              // 0x0056108c: sh $v1, 0xa($a1)
label_0x561090:
    return;                                                     // 0x00561090: jr $ra
}