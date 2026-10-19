/** @category game/physics @status complete @author caprado */
void func_00545db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x00545db0: addiu $sp, $sp, -0x180
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00545db4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00545db8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00545dbc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00545dc0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00545dc4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00545dc8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00545dcc: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00545dd0: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00545dd4: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00545dd8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545ddc: sq $s1, 0x10($sp)
    if (s5 == 0) goto label_0x545df0;                           // 0x00545de0: beqz $s5, 0x545df0
    *(vec128_t*)(sp) = s0;                                      // 0x00545de4: sq $s0, 0($sp)
    if (s4 != 0) goto label_0x545df8;                           // 0x00545de8: bnez $s4, 0x545df8
    /* nop */                                                   // 0x00545dec: nop 
label_0x545df0:
    goto label_0x5463f0;                                        // 0x00545df0: b 0x5463f0
    v0 = 0;                                                     // 0x00545df4: move $v0, $zero
label_0x545df8:
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00545df8: lwc1 $f0, 4($s4)
    s1 = sp + 0xac;                                             // 0x00545dfc: addiu $s1, $sp, 0xac
    s0 = sp + 0xb8;                                             // 0x00545e00: addiu $s0, $sp, 0xb8
    s3 = sp + 0xa4;                                             // 0x00545e04: addiu $s3, $sp, 0xa4
    s6 = sp + 0xa8;                                             // 0x00545e08: addiu $s6, $sp, 0xa8
    s7 = sp + 0xb0;                                             // 0x00545e0c: addiu $s7, $sp, 0xb0
    fp = sp + 0xb4;                                             // 0x00545e10: addiu $fp, $sp, 0xb4
    v0 = sp + 0xbc;                                             // 0x00545e14: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00545e18: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00545e1c: move $a1, $s1
    a2 = s0;                                                    // 0x00545e20: move $a2, $s0
    a3 = sp + 0x120;                                            // 0x00545e24: addiu $a3, $sp, 0x120
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e28: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00545e2c: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00545e30: lwc1 $f0, 8($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e34: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00545e38: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x00545e3c: lwc1 $f0, 0xc($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e40: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00545e44: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x28);  // Load float             // 0x00545e48: lwc1 $f0, 0x28($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e4c: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00545e50: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x2c);  // Load float             // 0x00545e54: lwc1 $f0, 0x2c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e58: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00545e5c: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x30);  // Load float             // 0x00545e60: lwc1 $f0, 0x30($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e64: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00545e68: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x10);  // Load float             // 0x00545e6c: lwc1 $f0, 0x10($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e70: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00545e74: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x00545e78: lwc1 $f0, 0x14($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e7c: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00545e80: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x18);  // Load float             // 0x00545e84: lwc1 $f0, 0x18($s4)
    v0 = sp + 0xc0;                                             // 0x00545e88: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545e8c: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x00545e90: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00545e94: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x545ea8;                           // 0x00545e98: bnez $v0, 0x545ea8
    /* nop */                                                   // 0x00545e9c: nop 
    goto label_0x5463f0;                                        // 0x00545ea0: b 0x5463f0
    v0 = 0;                                                     // 0x00545ea4: move $v0, $zero
label_0x545ea8:
    v0 = sp + 0xa0;                                             // 0x00545ea8: addiu $v0, $sp, 0xa0
    a1 = sp + 0xd0;                                             // 0x00545eac: addiu $a1, $sp, 0xd0
    v1 = *(int64_t*)(v0);                                       // 0x00545eb0: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00545eb4: lwc1 $f1, 8($v0)
    a0 = sp + 0x170;                                            // 0x00545eb8: addiu $a0, $sp, 0x170
    s2 = sp + 0x174;                                            // 0x00545ebc: addiu $s2, $sp, 0x174
    a2 = sp + 0x120;                                            // 0x00545ec0: addiu $a2, $sp, 0x120
    *(uint64_t*)(a1) = v1;                                      // 0x00545ec4: sd $v1, 0($a1)
    v0 = 0x4120 << 16;                                          // 0x00545ec8: lui $v0, 0x4120
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00545ecc: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x00545ed0: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x00545ed4: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x00545ed8: lwc1 $f1, 8($s5)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00545edc: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00545ee0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00545ee4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00545ee8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00545eec: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00545ef0: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x00545ef4: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00545ef8: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x545f0c;                           // 0x00545efc: beqz $v0, 0x545f0c
    /* nop */                                                   // 0x00545f00: nop 
    goto label_0x5463f0;                                        // 0x00545f04: b 0x5463f0
    v0 = 0;                                                     // 0x00545f08: move $v0, $zero
label_0x545f0c:
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00545f0c: lwc1 $f0, 4($s4)
    v0 = sp + 0xbc;                                             // 0x00545f10: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00545f14: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00545f18: move $a1, $s1
    a2 = s0;                                                    // 0x00545f1c: move $a2, $s0
    a3 = sp + 0x12c;                                            // 0x00545f20: addiu $a3, $sp, 0x12c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f24: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00545f28: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00545f2c: lwc1 $f0, 8($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f30: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00545f34: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x00545f38: lwc1 $f0, 0xc($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f3c: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00545f40: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x10);  // Load float             // 0x00545f44: lwc1 $f0, 0x10($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f48: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00545f4c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x00545f50: lwc1 $f0, 0x14($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f54: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00545f58: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x18);  // Load float             // 0x00545f5c: lwc1 $f0, 0x18($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f60: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00545f64: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x34);  // Load float             // 0x00545f68: lwc1 $f0, 0x34($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f6c: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00545f70: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x38);  // Load float             // 0x00545f74: lwc1 $f0, 0x38($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f78: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00545f7c: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x3c);  // Load float             // 0x00545f80: lwc1 $f0, 0x3c($s4)
    v0 = sp + 0xc0;                                             // 0x00545f84: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00545f88: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x00545f8c: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00545f90: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x545fa4;                           // 0x00545f94: bnez $v0, 0x545fa4
    v1 = sp + 0xa0;                                             // 0x00545f98: addiu $v1, $sp, 0xa0
    goto label_0x5463f0;                                        // 0x00545f9c: b 0x5463f0
    v0 = 0;                                                     // 0x00545fa0: move $v0, $zero
label_0x545fa4:
    v0 = 0x4120 << 16;                                          // 0x00545fa4: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00545fa8: lwc1 $f3, 0($v1)
    a1 = sp + 0xdc;                                             // 0x00545fac: addiu $a1, $sp, 0xdc
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00545fb0: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x00545fb4: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00545fb8: lwc1 $f1, 8($v1)
    a2 = sp + 0x12c;                                            // 0x00545fbc: addiu $a2, $sp, 0x12c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00545fc0: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00545fc4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x00545fc8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00545fcc: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x00545fd0: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x00545fd4: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x00545fd8: lwc1 $f1, 8($s5)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00545fdc: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00545fe0: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00545fe4: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00545fe8: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00545fec: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x00545ff0: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00545ff4: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x546008;                           // 0x00545ff8: beqz $v0, 0x546008
    /* nop */                                                   // 0x00545ffc: nop 
    goto label_0x5463f0;                                        // 0x00546000: b 0x5463f0
    v0 = 0;                                                     // 0x00546004: move $v0, $zero
label_0x546008:
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x00546008: lwc1 $f0, 4($s4)
    v0 = sp + 0xbc;                                             // 0x0054600c: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00546010: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00546014: move $a1, $s1
    a2 = s0;                                                    // 0x00546018: move $a2, $s0
    a3 = sp + 0x138;                                            // 0x0054601c: addiu $a3, $sp, 0x138
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546020: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00546024: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x00546028: lwc1 $f0, 8($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054602c: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00546030: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x00546034: lwc1 $f0, 0xc($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546038: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0054603c: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x34);  // Load float             // 0x00546040: lwc1 $f0, 0x34($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546044: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00546048: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x38);  // Load float             // 0x0054604c: lwc1 $f0, 0x38($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546050: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00546054: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x3c);  // Load float             // 0x00546058: lwc1 $f0, 0x3c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054605c: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00546060: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x28);  // Load float             // 0x00546064: lwc1 $f0, 0x28($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546068: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054606c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x2c);  // Load float             // 0x00546070: lwc1 $f0, 0x2c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546074: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546078: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x30);  // Load float             // 0x0054607c: lwc1 $f0, 0x30($s4)
    v0 = sp + 0xc0;                                             // 0x00546080: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546084: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x00546088: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054608c: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5460a0;                           // 0x00546090: bnez $v0, 0x5460a0
    v1 = sp + 0xa0;                                             // 0x00546094: addiu $v1, $sp, 0xa0
    goto label_0x5463f0;                                        // 0x00546098: b 0x5463f0
    v0 = 0;                                                     // 0x0054609c: move $v0, $zero
label_0x5460a0:
    v0 = 0x4120 << 16;                                          // 0x005460a0: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005460a4: lwc1 $f3, 0($v1)
    a1 = sp + 0xe8;                                             // 0x005460a8: addiu $a1, $sp, 0xe8
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005460ac: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005460b0: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005460b4: lwc1 $f1, 8($v1)
    a2 = sp + 0x138;                                            // 0x005460b8: addiu $a2, $sp, 0x138
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005460bc: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005460c0: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005460c4: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005460c8: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x005460cc: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x005460d0: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005460d4: lwc1 $f1, 8($s5)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005460d8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005460dc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005460e0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005460e4: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005460e8: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x005460ec: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005460f0: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x546104;                           // 0x005460f4: beqz $v0, 0x546104
    /* nop */                                                   // 0x005460f8: nop 
    goto label_0x5463f0;                                        // 0x005460fc: b 0x5463f0
    v0 = 0;                                                     // 0x00546100: move $v0, $zero
label_0x546104:
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x00546104: lwc1 $f0, 0x4c($s4)
    v0 = sp + 0xbc;                                             // 0x00546108: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x0054610c: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00546110: move $a1, $s1
    a2 = s0;                                                    // 0x00546114: move $a2, $s0
    a3 = sp + 0x144;                                            // 0x00546118: addiu $a3, $sp, 0x144
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054611c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00546120: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 0x50);  // Load float             // 0x00546124: lwc1 $f0, 0x50($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546128: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054612c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0x54);  // Load float             // 0x00546130: lwc1 $f0, 0x54($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546134: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00546138: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x58);  // Load float             // 0x0054613c: lwc1 $f0, 0x58($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546140: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00546144: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x5c);  // Load float             // 0x00546148: lwc1 $f0, 0x5c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054614c: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00546150: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x60);  // Load float             // 0x00546154: lwc1 $f0, 0x60($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546158: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0054615c: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x00546160: lwc1 $f0, 0x40($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546164: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00546168: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x44);  // Load float             // 0x0054616c: lwc1 $f0, 0x44($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546170: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546174: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x48);  // Load float             // 0x00546178: lwc1 $f0, 0x48($s4)
    v0 = sp + 0xc0;                                             // 0x0054617c: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546180: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x00546184: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546188: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x54619c;                           // 0x0054618c: bnez $v0, 0x54619c
    v1 = sp + 0xa0;                                             // 0x00546190: addiu $v1, $sp, 0xa0
    goto label_0x5463f0;                                        // 0x00546194: b 0x5463f0
    v0 = 0;                                                     // 0x00546198: move $v0, $zero
label_0x54619c:
    v0 = 0x4120 << 16;                                          // 0x0054619c: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005461a0: lwc1 $f3, 0($v1)
    a1 = sp + 0xf4;                                             // 0x005461a4: addiu $a1, $sp, 0xf4
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005461a8: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005461ac: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005461b0: lwc1 $f1, 8($v1)
    a2 = sp + 0x144;                                            // 0x005461b4: addiu $a2, $sp, 0x144
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005461b8: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005461bc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005461c0: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005461c4: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x005461c8: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x005461cc: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005461d0: lwc1 $f1, 8($s5)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005461d4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005461d8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005461dc: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005461e0: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005461e4: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x005461e8: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005461ec: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x546200;                           // 0x005461f0: beqz $v0, 0x546200
    /* nop */                                                   // 0x005461f4: nop 
    goto label_0x5463f0;                                        // 0x005461f8: b 0x5463f0
    v0 = 0;                                                     // 0x005461fc: move $v0, $zero
label_0x546200:
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x00546200: lwc1 $f0, 0x4c($s4)
    v0 = sp + 0xbc;                                             // 0x00546204: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00546208: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x0054620c: move $a1, $s1
    a2 = s0;                                                    // 0x00546210: move $a2, $s0
    a3 = sp + 0x150;                                            // 0x00546214: addiu $a3, $sp, 0x150
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546218: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0054621c: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 0x50);  // Load float             // 0x00546220: lwc1 $f0, 0x50($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546224: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00546228: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0x54);  // Load float             // 0x0054622c: lwc1 $f0, 0x54($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546230: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00546234: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x1c);  // Load float             // 0x00546238: lwc1 $f0, 0x1c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054623c: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00546240: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x20);  // Load float             // 0x00546244: lwc1 $f0, 0x20($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546248: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x0054624c: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x24);  // Load float             // 0x00546250: lwc1 $f0, 0x24($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546254: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00546258: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x58);  // Load float             // 0x0054625c: lwc1 $f0, 0x58($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546260: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00546264: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x5c);  // Load float             // 0x00546268: lwc1 $f0, 0x5c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054626c: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546270: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x60);  // Load float             // 0x00546274: lwc1 $f0, 0x60($s4)
    v0 = sp + 0xc0;                                             // 0x00546278: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054627c: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x00546280: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546284: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x546298;                           // 0x00546288: bnez $v0, 0x546298
    v1 = sp + 0xa0;                                             // 0x0054628c: addiu $v1, $sp, 0xa0
    goto label_0x5463f0;                                        // 0x00546290: b 0x5463f0
    v0 = 0;                                                     // 0x00546294: move $v0, $zero
label_0x546298:
    v0 = 0x4120 << 16;                                          // 0x00546298: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0054629c: lwc1 $f3, 0($v1)
    a1 = sp + 0x100;                                            // 0x005462a0: addiu $a1, $sp, 0x100
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005462a4: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005462a8: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005462ac: lwc1 $f1, 8($v1)
    a2 = sp + 0x150;                                            // 0x005462b0: addiu $a2, $sp, 0x150
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005462b4: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005462b8: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005462bc: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005462c0: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x005462c4: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x005462c8: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005462cc: lwc1 $f1, 8($s5)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005462d0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005462d4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005462d8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005462dc: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005462e0: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x005462e4: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005462e8: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x5462fc;                           // 0x005462ec: beqz $v0, 0x5462fc
    /* nop */                                                   // 0x005462f0: nop 
    goto label_0x5463f0;                                        // 0x005462f4: b 0x5463f0
    v0 = 0;                                                     // 0x005462f8: move $v0, $zero
label_0x5462fc:
    FPU_F0 = *(float*)((s4) + 0x4c);  // Load float             // 0x005462fc: lwc1 $f0, 0x4c($s4)
    v0 = sp + 0xbc;                                             // 0x00546300: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00546304: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00546308: move $a1, $s1
    a2 = s0;                                                    // 0x0054630c: move $a2, $s0
    a3 = sp + 0x15c;                                            // 0x00546310: addiu $a3, $sp, 0x15c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546314: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00546318: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s4) + 0x50);  // Load float             // 0x0054631c: lwc1 $f0, 0x50($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546320: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00546324: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s4) + 0x54);  // Load float             // 0x00546328: lwc1 $f0, 0x54($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054632c: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00546330: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x00546334: lwc1 $f0, 0x40($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546338: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0054633c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s4) + 0x44);  // Load float             // 0x00546340: lwc1 $f0, 0x44($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546344: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00546348: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s4) + 0x48);  // Load float             // 0x0054634c: lwc1 $f0, 0x48($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546350: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00546354: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s4) + 0x1c);  // Load float             // 0x00546358: lwc1 $f0, 0x1c($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054635c: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00546360: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s4) + 0x20);  // Load float             // 0x00546364: lwc1 $f0, 0x20($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546368: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054636c: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s4) + 0x24);  // Load float             // 0x00546370: lwc1 $f0, 0x24($s4)
    v0 = sp + 0xc0;                                             // 0x00546374: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546378: cvt.s.w $f0, $f0
    func_00343630();  // 343630                                 // 0x0054637c: jal 0x343630
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00546380: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x546394;                           // 0x00546384: bnez $v0, 0x546394
    v1 = sp + 0xa0;                                             // 0x00546388: addiu $v1, $sp, 0xa0
    goto label_0x5463f0;                                        // 0x0054638c: b 0x5463f0
    v0 = 0;                                                     // 0x00546390: move $v0, $zero
label_0x546394:
    v0 = 0x4120 << 16;                                          // 0x00546394: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x00546398: lwc1 $f3, 0($v1)
    a1 = sp + 0x10c;                                            // 0x0054639c: addiu $a1, $sp, 0x10c
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005463a0: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005463a4: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005463a8: lwc1 $f1, 8($v1)
    a2 = sp + 0x15c;                                            // 0x005463ac: addiu $a2, $sp, 0x15c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005463b0: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005463b4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005463b8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005463bc: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)(s5);  // Load float                      // 0x005463c0: lwc1 $f3, 0($s5)
    FPU_F2 = *(float*)((s5) + 4);  // Load float                // 0x005463c4: lwc1 $f2, 4($s5)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005463c8: lwc1 $f1, 8($s5)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005463cc: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005463d0: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005463d4: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005463d8: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005463dc: add.s $f0, $f1, $f0
    func_00545d50();  // 545d50                                 // 0x005463e0: jal 0x545d50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005463e4: swc1 $f0, 0($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005463e8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005463ec: xori $v0, $v0, 1
label_0x5463f0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005463f0: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005463f4: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005463f8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005463fc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00546400: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00546404: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00546408: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054640c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546410: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546414: lq $s0, 0($sp)
    return;                                                     // 0x00546418: jr $ra
    sp = sp + 0x180;                                            // 0x0054641c: addiu $sp, $sp, 0x180
}