void func_005577b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005577b0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x005577b4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005577b8: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x005577bc: lbu $v1, -0x7508($at)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x005577c0: sw $zero, 0x1c($sp)
    if (v1 == 0) goto label_0x557870;                           // 0x005577c4: beqz $v1, 0x557870
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x005577c8: sw $zero, 0x18($sp)
    at = 0x64 << 16;                                            // 0x005577cc: lui $at, 0x64
    v1 = g_00638cac;  // Global at 0x00638cac                   // 0x005577d0: lb $v1, -0x7354($at)
    if (v1 != 0) goto label_0x557870;                           // 0x005577d4: bnez $v1, 0x557870
    a1 = 0x67 << 16;                                            // 0x005577d8: lui $a1, 0x67
    a0 = sp + 0x1c;                                             // 0x005577dc: addiu $a0, $sp, 0x1c
    func_00558310();  // 558310                                 // 0x005577e0: jal 0x558310
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005577e4: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x18;                                             // 0x005577e8: addiu $a0, $sp, 0x18
    func_00558310();  // 558310                                 // 0x005577ec: jal 0x558310
    a1 = v0;                                                    // 0x005577f0: move $a1, $v0
    a0 = *(int32_t*)((sp) + 0x1c);                              // 0x005577f4: lw $a0, 0x1c($sp)
    if (a0 == 0) goto label_0x557820;                           // 0x005577f8: beqz $a0, 0x557820
    v1 = 0x3c;                                                  // 0x005577fc: addiu $v1, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00557800: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00557804: nop 
    /* nop */                                                   // 0x00557808: nop 
    a0 = lo;                                                    // 0x0055780c: mflo $a0
    v1 = a0 << 4;                                               // 0x00557810: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00557814: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00557818: sll $v1, $v1, 1
    g_0024955c = v1;  // Global at 0x0024955c (gp-0x7b94)       // 0x0055781c: sw $v1, -0x7b94($gp)
label_0x557820:
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x00557820: lw $a0, 0x18($sp)
    if (a0 == 0) goto label_0x557870;                           // 0x00557824: beqz $a0, 0x557870
    v1 = 0x3c;                                                  // 0x00557828: addiu $v1, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x0055782c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00557830: nop 
    /* nop */                                                   // 0x00557834: nop 
    v1 = lo;                                                    // 0x00557838: mflo $v1
    if (v1 < 0) goto label_0x557850;                            // 0x0055783c: bltz $v1, 0x557850
    /* nop */                                                   // 0x00557840: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00557844: mtc1 $v1, $f0
    goto label_0x55786c;                                        // 0x00557848: b 0x55786c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055784c: cvt.s.w $f0, $f0
label_0x557850:
    a0 = (unsigned)v1 >> 1;                                     // 0x00557850: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x00557854: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00557858: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0055785c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00557860: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00557864: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00557868: add.s $f0, $f0, $f0
label_0x55786c:
    *(float*)((gp) + -0x7b98) = FPU_F0;  // Store float         // 0x0055786c: swc1 $f0, -0x7b98($gp)
label_0x557870:
    ra = *(int64_t*)(sp);                                       // 0x00557870: ld $ra, 0($sp)
    return;                                                     // 0x00557874: jr $ra
    sp = sp + 0x20;                                             // 0x00557878: addiu $sp, $sp, 0x20
}