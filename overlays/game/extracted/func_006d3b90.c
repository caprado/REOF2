void func_006d3b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3b90: addiu $sp, $sp, -0x10
    v0 = 0x5b;                                                  // 0x006d3b94: addiu $v0, $zero, 0x5b
    *(uint64_t*)(sp) = ra;                                      // 0x006d3b98: sd $ra, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006d3b9c: lhu $v1, 0x1e2($a0)
    if (v1 == v0) goto label_0x6d3cbc;                          // 0x006d3ba0: beq $v1, $v0, 0x6d3cbc
    a2 = a0;                                                    // 0x006d3ba4: move $a2, $a0
    v0 = 0x56;                                                  // 0x006d3ba8: addiu $v0, $zero, 0x56
    if (v1 == v0) goto label_0x6d3c84;                          // 0x006d3bac: beq $v1, $v0, 0x6d3c84
    v0 = 0x20ed;                                                // 0x006d3bb0: addiu $v0, $zero, 0x20ed
    v0 = 0x53;                                                  // 0x006d3bb4: addiu $v0, $zero, 0x53
    if (v1 == v0) goto label_0x6d3c0c;                          // 0x006d3bb8: beq $v1, $v0, 0x6d3c0c
    at = 0x49 << 16;                                            // 0x006d3bbc: lui $at, 0x49
    v0 = 0x51;                                                  // 0x006d3bc0: addiu $v0, $zero, 0x51
    if (v1 == v0) goto label_0x6d3bd4;                          // 0x006d3bc4: beq $v1, $v0, 0x6d3bd4
    /* nop */                                                   // 0x006d3bc8: nop 
    goto label_0x6d3d3c;                                        // 0x006d3bcc: b 0x6d3d3c
    v0 = a1 & 0xff;                                             // 0x006d3bd0: andi $v0, $a1, 0xff
label_0x6d3bd4:
    v1 = 0x1b21;                                                // 0x006d3bd4: addiu $v1, $zero, 0x1b21
    v0 = 0x23d0;                                                // 0x006d3bd8: addiu $v0, $zero, 0x23d0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006d3bdc: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3be0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d3be4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3be8: cvt.s.w $f1, $f1
    v1 = -0x8000;                                               // 0x006d3bec: addiu $v1, $zero, -0x8000
    v0 = 0;                                                     // 0x006d3bf0: move $v0, $zero
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3bf4: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3bf8: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = 0;                              // 0x006d3bfc: sw $zero, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3c00: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3c04: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = v1;                             // 0x006d3c08: sh $v1, 0x92($a2)
label_0x6d3c0c:
    v0 = 0x4000 << 16;                                          // 0x006d3c0c: lui $v0, 0x4000
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006d3c10: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006d3c14: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d3c54;                           // 0x006d3c18: beqz $v0, 0x6d3c54
    v0 = 0x1b21;                                                // 0x006d3c1c: addiu $v0, $zero, 0x1b21
    v0 = 0x1b21;                                                // 0x006d3c20: addiu $v0, $zero, 0x1b21
    v1 = 0x22fa;                                                // 0x006d3c24: addiu $v1, $zero, 0x22fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3c28: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d3c2c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d3c30: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3c34: cvt.s.w $f1, $f1
    v0 = 0;                                                     // 0x006d3c38: move $v0, $zero
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3c3c: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3c40: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = 0;                              // 0x006d3c44: sw $zero, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3c48: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3c4c: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = 0;                              // 0x006d3c50: sh $zero, 0x92($a2)
label_0x6d3c54:
    v1 = 0x22d6;                                                // 0x006d3c54: addiu $v1, $zero, 0x22d6
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3c58: mtc1 $v0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d3c5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d3c60: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3c64: cvt.s.w $f1, $f1
    v0 = 1;                                                     // 0x006d3c68: addiu $v0, $zero, 1
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3c6c: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3c70: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = 0;                              // 0x006d3c74: sw $zero, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3c78: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3c7c: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = 0;                              // 0x006d3c80: sh $zero, 0x92($a2)
label_0x6d3c84:
    a0 = 0x43c8 << 16;                                          // 0x006d3c84: lui $a0, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3c88: mtc1 $v0, $f1
    v1 = -0x8000;                                               // 0x006d3c8c: addiu $v1, $zero, -0x8000
    v0 = 0x1fdc;                                                // 0x006d3c90: addiu $v0, $zero, 0x1fdc
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3c94: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d3c98: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3c9c: cvt.s.w $f1, $f1
    v0 = 0;                                                     // 0x006d3ca0: move $v0, $zero
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3ca4: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3ca8: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = a0;                             // 0x006d3cac: sw $a0, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3cb0: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3cb4: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = v1;                             // 0x006d3cb8: sh $v1, 0x92($a2)
label_0x6d3cbc:
    at = 0x49 << 16;                                            // 0x006d3cbc: lui $at, 0x49
    v0 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006d3cc0: lw $v0, -4($at)
    v0 = v0 & 0x1000;                                           // 0x006d3cc4: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x6d3d08;                           // 0x006d3cc8: beqz $v0, 0x6d3d08
    v0 = 0x20ec;                                                // 0x006d3ccc: addiu $v0, $zero, 0x20ec
    v0 = 0x20ed;                                                // 0x006d3cd0: addiu $v0, $zero, 0x20ed
    v1 = 0x43c8 << 16;                                          // 0x006d3cd4: lui $v1, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3cd8: mtc1 $v0, $f1
    v0 = 0x1f6b;                                                // 0x006d3cdc: addiu $v0, $zero, 0x1f6b
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3ce0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d3ce4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3ce8: cvt.s.w $f1, $f1
    v0 = 0;                                                     // 0x006d3cec: move $v0, $zero
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3cf0: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3cf4: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = v1;                             // 0x006d3cf8: sw $v1, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3cfc: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3d00: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = 0;                              // 0x006d3d04: sh $zero, 0x92($a2)
label_0x6d3d08:
    v1 = 0x43c8 << 16;                                          // 0x006d3d08: lui $v1, 0x43c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d3d0c: mtc1 $v0, $f1
    v0 = 0x1f31;                                                // 0x006d3d10: addiu $v0, $zero, 0x1f31
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3d14: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d3d18: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d3d1c: cvt.s.w $f1, $f1
    v0 = 1;                                                     // 0x006d3d20: addiu $v0, $zero, 1
    *(float*)((a2) + 0x38) = FPU_F1;  // Store float            // 0x006d3d24: swc1 $f1, 0x38($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3d28: cvt.s.w $f0, $f0
    *(uint32_t*)((a2) + 0x3c) = v1;                             // 0x006d3d2c: sw $v1, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x006d3d30: swc1 $f0, 0x40($a2)
    goto label_0x6d3d50;                                        // 0x006d3d34: b 0x6d3d50
    *(uint16_t*)((a2) + 0x92) = 0;                              // 0x006d3d38: sh $zero, 0x92($a2)
label_0x6d3d3c:
    a0 = 2;                                                     // 0x006d3d3c: addiu $a0, $zero, 2
    v0 = v0 + -0x10;                                            // 0x006d3d40: addiu $v0, $v0, -0x10
    func_00550690();  // 550690                                 // 0x006d3d44: jal 0x550690
    a1 = v0 & 0xff;                                             // 0x006d3d48: andi $a1, $v0, 0xff
    v0 = 2;                                                     // 0x006d3d4c: addiu $v0, $zero, 2
label_0x6d3d50:
    ra = *(int64_t*)(sp);                                       // 0x006d3d50: ld $ra, 0($sp)
    return;                                                     // 0x006d3d54: jr $ra
    sp = sp + 0x10;                                             // 0x006d3d58: addiu $sp, $sp, 0x10
}