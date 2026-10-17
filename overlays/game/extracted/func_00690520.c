void func_00690520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x690540;                                        // 0x00690520: b 0x690540
    t0 = 0;                                                     // 0x00690524: move $t0, $zero
label_0x690528:
    v0 = a0 + v0;                                               // 0x00690528: addu $v0, $a0, $v0
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0069052c: lw $v0, 4($v0)
    at = (a1 < v0) ? 1 : 0;                                     // 0x00690530: slt $at, $a1, $v0
    if (at != 0) goto label_0x69054c;                           // 0x00690534: bnez $at, 0x69054c
    /* nop */                                                   // 0x00690538: nop 
    t0 = t0 + 1;                                                // 0x0069053c: addiu $t0, $t0, 1
label_0x690540:
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x00690540: slt $v0, $t0, $a2
    if (v0 != 0) goto label_0x690528;                           // 0x00690544: bnez $v0, 0x690528
    v0 = t0 << 3;                                               // 0x00690548: sll $v0, $t0, 3
label_0x69054c:
    if (t0 != a2) goto label_0x690568;                          // 0x0069054c: bne $t0, $a2, 0x690568
    v0 = t0 << 3;                                               // 0x00690550: sll $v0, $t0, 3
    v1 = 1;                                                     // 0x00690554: addiu $v1, $zero, 1
    *(uint32_t*)(a3) = v1;                                      // 0x00690558: sw $v1, 0($a3)
    v0 = v0 + a0;                                               // 0x0069055c: addu $v0, $v0, $a0
    goto label_0x6905c0;                                        // 0x00690560: b 0x6905c0
    FPU_F0 = *(float*)((v0) + -8);  // Load float               // 0x00690564: lwc1 $f0, -8($v0)
label_0x690568:
    if (t0 != 0) goto label_0x690578;                           // 0x00690568: bnez $t0, 0x690578
    v1 = t0 + -1;                                               // 0x0069056c: addiu $v1, $t0, -1
    goto label_0x6905c0;                                        // 0x00690570: b 0x6905c0
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00690574: lwc1 $f0, 0($a0)
label_0x690578:
    v0 = t0 << 3;                                               // 0x00690578: sll $v0, $t0, 3
    v1 = v1 << 3;                                               // 0x0069057c: sll $v1, $v1, 3
    a2 = a0 + v0;                                               // 0x00690580: addu $a2, $a0, $v0
    v1 = a0 + v1;                                               // 0x00690584: addu $v1, $a0, $v1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00690588: lw $v0, 4($a2)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0069058c: lwc1 $f3, 0($v1)
    a0 = *(int32_t*)((v1) + 4);                                 // 0x00690590: lw $a0, 4($v1)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x00690594: lwc1 $f0, 0($a2)
    v1 = v0 - a0;                                               // 0x00690598: subu $v1, $v0, $a0
    v0 = a1 - a0;                                               // 0x0069059c: subu $v0, $a1, $a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006905a0: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006905a4: mtc1 $v0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006905a8: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006905ac: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x006905b0: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006905b4: sub.s $f0, $f0, $f3
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x006905b8: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x006905bc: add.s $f0, $f3, $f0
label_0x6905c0:
    return;                                                     // 0x006905c0: jr $ra
}