/** @category game/state @status complete @author caprado */
void func_00595eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x00595eb0: addiu $sp, $sp, -0x180
    v0 = 0x48 << 16;                                            // 0x00595eb4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00595eb8: sd $ra, 0x90($sp)
    at = 0x3b << 16;                                            // 0x00595ebc: lui $at, 0x3b
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00595ec0: sq $fp, 0x80($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00595ec4: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00595ec8: sq $s7, 0x70($sp)
    fp = sp + 0xb4;                                             // 0x00595ecc: addiu $fp, $sp, 0xb4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00595ed0: sq $s6, 0x60($sp)
    s7 = sp + 0xb0;                                             // 0x00595ed4: addiu $s7, $sp, 0xb0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00595ed8: sq $s5, 0x50($sp)
    s6 = sp + 0xa8;                                             // 0x00595edc: addiu $s6, $sp, 0xa8
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00595ee0: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00595ee4: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00595ee8: sq $s3, 0x30($sp)
    a0 = sp + 0xa0;                                             // 0x00595eec: addiu $a0, $sp, 0xa0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595ef0: sq $s2, 0x20($sp)
    s3 = sp + 0xa4;                                             // 0x00595ef4: addiu $s3, $sp, 0xa4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595ef8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00595efc: sq $s0, 0($sp)
    s1 = sp + 0xac;                                             // 0x00595f00: addiu $s1, $sp, 0xac
    FPU_F0 = *(float*)((a1) + 0x28);  // Load float             // 0x00595f04: lwc1 $f0, 0x28($a1)
    a3 = g_003b31f4;  // Global at 0x003b31f4                   // 0x00595f08: lbu $a3, 0x31f4($at)
    s0 = sp + 0xb8;                                             // 0x00595f0c: addiu $s0, $sp, 0xb8
    a2 = s0;                                                    // 0x00595f10: move $a2, $s0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f14: cvt.s.w $f0, $f0
    v1 = a3 << 4;                                               // 0x00595f18: sll $v1, $a3, 4
    v1 = v1 + a3;                                               // 0x00595f1c: addu $v1, $v1, $a3
    v1 = v1 << 8;                                               // 0x00595f20: sll $v1, $v1, 8
    a3 = sp + 0x120;                                            // 0x00595f24: addiu $a3, $sp, 0x120
    s4 = v0 + v1;                                               // 0x00595f28: addu $s4, $v0, $v1
    v0 = sp + 0xbc;                                             // 0x00595f2c: addiu $v0, $sp, 0xbc
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00595f30: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((a1) + 0x2c);  // Load float             // 0x00595f34: lwc1 $f0, 0x2c($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f38: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00595f3c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((a1) + 0x30);  // Load float             // 0x00595f40: lwc1 $f0, 0x30($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f44: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00595f48: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((a1) + 0x4c);  // Load float             // 0x00595f4c: lwc1 $f0, 0x4c($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f50: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00595f54: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((a1) + 0x50);  // Load float             // 0x00595f58: lwc1 $f0, 0x50($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f5c: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00595f60: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((a1) + 0x54);  // Load float             // 0x00595f64: lwc1 $f0, 0x54($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f68: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00595f6c: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((a1) + 0x34);  // Load float             // 0x00595f70: lwc1 $f0, 0x34($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f74: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00595f78: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x00595f7c: lwc1 $f0, 0x38($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f80: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00595f84: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((a1) + 0x3c);  // Load float             // 0x00595f88: lwc1 $f0, 0x3c($a1)
    v0 = sp + 0xc0;                                             // 0x00595f8c: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595f90: cvt.s.w $f0, $f0
    a1 = s1;                                                    // 0x00595f94: move $a1, $s1
    func_00595dc0();  // 595dc0                                 // 0x00595f98: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00595f9c: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x595fb0;                           // 0x00595fa0: bnez $v0, 0x595fb0
    /* nop */                                                   // 0x00595fa4: nop 
    goto label_0x596500;                                        // 0x00595fa8: b 0x596500
    v0 = 0;                                                     // 0x00595fac: move $v0, $zero
label_0x595fb0:
    v0 = sp + 0xa0;                                             // 0x00595fb0: addiu $v0, $sp, 0xa0
    a1 = sp + 0xd0;                                             // 0x00595fb4: addiu $a1, $sp, 0xd0
    v1 = *(int64_t*)(v0);                                       // 0x00595fb8: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00595fbc: lwc1 $f1, 8($v0)
    a0 = sp + 0x170;                                            // 0x00595fc0: addiu $a0, $sp, 0x170
    s2 = sp + 0x174;                                            // 0x00595fc4: addiu $s2, $sp, 0x174
    a2 = sp + 0x120;                                            // 0x00595fc8: addiu $a2, $sp, 0x120
    *(uint64_t*)(a1) = v1;                                      // 0x00595fcc: sd $v1, 0($a1)
    v0 = 0x4120 << 16;                                          // 0x00595fd0: lui $v0, 0x4120
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00595fd4: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x00595fd8: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x00595fdc: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x00595fe0: lwc1 $f1, 0x40($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00595fe4: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00595fe8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00595fec: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00595ff0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00595ff4: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00595ff8: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x00595ffc: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00596000: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x596014;                           // 0x00596004: beqz $v0, 0x596014
    /* nop */                                                   // 0x00596008: nop 
    goto label_0x596500;                                        // 0x0059600c: b 0x596500
    v0 = 0;                                                     // 0x00596010: move $v0, $zero
label_0x596014:
    FPU_F0 = *(float*)((s5) + 0x28);  // Load float             // 0x00596014: lwc1 $f0, 0x28($s5)
    v0 = sp + 0xbc;                                             // 0x00596018: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x0059601c: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00596020: move $a1, $s1
    a2 = s0;                                                    // 0x00596024: move $a2, $s0
    a3 = sp + 0x12c;                                            // 0x00596028: addiu $a3, $sp, 0x12c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059602c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00596030: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0x2c);  // Load float             // 0x00596034: lwc1 $f0, 0x2c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596038: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0059603c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x30);  // Load float             // 0x00596040: lwc1 $f0, 0x30($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596044: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00596048: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x34);  // Load float             // 0x0059604c: lwc1 $f0, 0x34($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596050: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00596054: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x00596058: lwc1 $f0, 0x38($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059605c: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00596060: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x00596064: lwc1 $f0, 0x3c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596068: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0059606c: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s5) + 0x58);  // Load float             // 0x00596070: lwc1 $f0, 0x58($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596074: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00596078: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x5c);  // Load float             // 0x0059607c: lwc1 $f0, 0x5c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596080: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596084: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s5) + 0x60);  // Load float             // 0x00596088: lwc1 $f0, 0x60($s5)
    v0 = sp + 0xc0;                                             // 0x0059608c: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596090: cvt.s.w $f0, $f0
    func_00595dc0();  // 595dc0                                 // 0x00596094: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596098: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5960ac;                           // 0x0059609c: bnez $v0, 0x5960ac
    v1 = sp + 0xa0;                                             // 0x005960a0: addiu $v1, $sp, 0xa0
    goto label_0x596500;                                        // 0x005960a4: b 0x596500
    v0 = 0;                                                     // 0x005960a8: move $v0, $zero
label_0x5960ac:
    v0 = 0x4120 << 16;                                          // 0x005960ac: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005960b0: lwc1 $f3, 0($v1)
    a1 = sp + 0xdc;                                             // 0x005960b4: addiu $a1, $sp, 0xdc
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005960b8: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005960bc: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005960c0: lwc1 $f1, 8($v1)
    a2 = sp + 0x12c;                                            // 0x005960c4: addiu $a2, $sp, 0x12c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005960c8: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005960cc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005960d0: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005960d4: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005960d8: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005960dc: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005960e0: lwc1 $f1, 0x40($s4)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005960e4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005960e8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005960ec: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005960f0: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005960f4: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x005960f8: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005960fc: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x596110;                           // 0x00596100: beqz $v0, 0x596110
    /* nop */                                                   // 0x00596104: nop 
    goto label_0x596500;                                        // 0x00596108: b 0x596500
    v0 = 0;                                                     // 0x0059610c: move $v0, $zero
label_0x596110:
    FPU_F0 = *(float*)((s5) + 0x28);  // Load float             // 0x00596110: lwc1 $f0, 0x28($s5)
    v0 = sp + 0xbc;                                             // 0x00596114: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00596118: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x0059611c: move $a1, $s1
    a2 = s0;                                                    // 0x00596120: move $a2, $s0
    a3 = sp + 0x138;                                            // 0x00596124: addiu $a3, $sp, 0x138
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596128: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0059612c: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0x2c);  // Load float             // 0x00596130: lwc1 $f0, 0x2c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596134: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00596138: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x30);  // Load float             // 0x0059613c: lwc1 $f0, 0x30($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596140: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00596144: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x58);  // Load float             // 0x00596148: lwc1 $f0, 0x58($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059614c: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00596150: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x5c);  // Load float             // 0x00596154: lwc1 $f0, 0x5c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596158: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x0059615c: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0x60);  // Load float             // 0x00596160: lwc1 $f0, 0x60($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596164: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00596168: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s5) + 0x4c);  // Load float             // 0x0059616c: lwc1 $f0, 0x4c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596170: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00596174: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x50);  // Load float             // 0x00596178: lwc1 $f0, 0x50($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059617c: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596180: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s5) + 0x54);  // Load float             // 0x00596184: lwc1 $f0, 0x54($s5)
    v0 = sp + 0xc0;                                             // 0x00596188: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059618c: cvt.s.w $f0, $f0
    func_00595dc0();  // 595dc0                                 // 0x00596190: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596194: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5961a8;                           // 0x00596198: bnez $v0, 0x5961a8
    v1 = sp + 0xa0;                                             // 0x0059619c: addiu $v1, $sp, 0xa0
    goto label_0x596500;                                        // 0x005961a0: b 0x596500
    v0 = 0;                                                     // 0x005961a4: move $v0, $zero
label_0x5961a8:
    v0 = 0x4120 << 16;                                          // 0x005961a8: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005961ac: lwc1 $f3, 0($v1)
    a1 = sp + 0xe8;                                             // 0x005961b0: addiu $a1, $sp, 0xe8
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005961b4: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005961b8: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005961bc: lwc1 $f1, 8($v1)
    a2 = sp + 0x138;                                            // 0x005961c0: addiu $a2, $sp, 0x138
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005961c4: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005961c8: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005961cc: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005961d0: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005961d4: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005961d8: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005961dc: lwc1 $f1, 0x40($s4)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005961e0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005961e4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005961e8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005961ec: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005961f0: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x005961f4: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005961f8: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x59620c;                           // 0x005961fc: beqz $v0, 0x59620c
    /* nop */                                                   // 0x00596200: nop 
    goto label_0x596500;                                        // 0x00596204: b 0x596500
    v0 = 0;                                                     // 0x00596208: move $v0, $zero
label_0x59620c:
    FPU_F0 = *(float*)((s5) + 0x70);  // Load float             // 0x0059620c: lwc1 $f0, 0x70($s5)
    v0 = sp + 0xbc;                                             // 0x00596210: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00596214: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00596218: move $a1, $s1
    a2 = s0;                                                    // 0x0059621c: move $a2, $s0
    a3 = sp + 0x144;                                            // 0x00596220: addiu $a3, $sp, 0x144
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596224: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00596228: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0x74);  // Load float             // 0x0059622c: lwc1 $f0, 0x74($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596230: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00596234: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x78);  // Load float             // 0x00596238: lwc1 $f0, 0x78($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059623c: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00596240: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x7c);  // Load float             // 0x00596244: lwc1 $f0, 0x7c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596248: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0059624c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x80);  // Load float             // 0x00596250: lwc1 $f0, 0x80($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596254: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00596258: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0x84);  // Load float             // 0x0059625c: lwc1 $f0, 0x84($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596260: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00596264: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s5) + 0x64);  // Load float             // 0x00596268: lwc1 $f0, 0x64($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059626c: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00596270: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x68);  // Load float             // 0x00596274: lwc1 $f0, 0x68($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596278: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0059627c: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s5) + 0x6c);  // Load float             // 0x00596280: lwc1 $f0, 0x6c($s5)
    v0 = sp + 0xc0;                                             // 0x00596284: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596288: cvt.s.w $f0, $f0
    func_00595dc0();  // 595dc0                                 // 0x0059628c: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596290: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5962a4;                           // 0x00596294: bnez $v0, 0x5962a4
    v1 = sp + 0xa0;                                             // 0x00596298: addiu $v1, $sp, 0xa0
    goto label_0x596500;                                        // 0x0059629c: b 0x596500
    v0 = 0;                                                     // 0x005962a0: move $v0, $zero
label_0x5962a4:
    v0 = 0x4120 << 16;                                          // 0x005962a4: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005962a8: lwc1 $f3, 0($v1)
    a1 = sp + 0xf4;                                             // 0x005962ac: addiu $a1, $sp, 0xf4
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005962b0: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005962b4: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005962b8: lwc1 $f1, 8($v1)
    a2 = sp + 0x144;                                            // 0x005962bc: addiu $a2, $sp, 0x144
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005962c0: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005962c4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005962c8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005962cc: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005962d0: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005962d4: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005962d8: lwc1 $f1, 0x40($s4)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005962dc: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005962e0: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005962e4: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005962e8: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005962ec: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x005962f0: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005962f4: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x596308;                           // 0x005962f8: beqz $v0, 0x596308
    /* nop */                                                   // 0x005962fc: nop 
    goto label_0x596500;                                        // 0x00596300: b 0x596500
    v0 = 0;                                                     // 0x00596304: move $v0, $zero
label_0x596308:
    FPU_F0 = *(float*)((s5) + 0x70);  // Load float             // 0x00596308: lwc1 $f0, 0x70($s5)
    v0 = sp + 0xbc;                                             // 0x0059630c: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x00596310: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00596314: move $a1, $s1
    a2 = s0;                                                    // 0x00596318: move $a2, $s0
    a3 = sp + 0x150;                                            // 0x0059631c: addiu $a3, $sp, 0x150
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596320: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00596324: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0x74);  // Load float             // 0x00596328: lwc1 $f0, 0x74($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059632c: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00596330: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x78);  // Load float             // 0x00596334: lwc1 $f0, 0x78($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596338: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0059633c: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00596340: lwc1 $f0, 0x40($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596344: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00596348: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x44);  // Load float             // 0x0059634c: lwc1 $f0, 0x44($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596350: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00596354: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0x48);  // Load float             // 0x00596358: lwc1 $f0, 0x48($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059635c: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x00596360: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s5) + 0x7c);  // Load float             // 0x00596364: lwc1 $f0, 0x7c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596368: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0059636c: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x80);  // Load float             // 0x00596370: lwc1 $f0, 0x80($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596374: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596378: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s5) + 0x84);  // Load float             // 0x0059637c: lwc1 $f0, 0x84($s5)
    v0 = sp + 0xc0;                                             // 0x00596380: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596384: cvt.s.w $f0, $f0
    func_00595dc0();  // 595dc0                                 // 0x00596388: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0059638c: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x5963a0;                           // 0x00596390: bnez $v0, 0x5963a0
    v1 = sp + 0xa0;                                             // 0x00596394: addiu $v1, $sp, 0xa0
    goto label_0x596500;                                        // 0x00596398: b 0x596500
    v0 = 0;                                                     // 0x0059639c: move $v0, $zero
label_0x5963a0:
    v0 = 0x4120 << 16;                                          // 0x005963a0: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005963a4: lwc1 $f3, 0($v1)
    a1 = sp + 0x100;                                            // 0x005963a8: addiu $a1, $sp, 0x100
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005963ac: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005963b0: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005963b4: lwc1 $f1, 8($v1)
    a2 = sp + 0x150;                                            // 0x005963b8: addiu $a2, $sp, 0x150
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005963bc: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005963c0: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005963c4: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005963c8: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005963cc: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005963d0: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005963d4: lwc1 $f1, 0x40($s4)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005963d8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005963dc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005963e0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005963e4: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005963e8: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x005963ec: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005963f0: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x596404;                           // 0x005963f4: beqz $v0, 0x596404
    /* nop */                                                   // 0x005963f8: nop 
    goto label_0x596500;                                        // 0x005963fc: b 0x596500
    v0 = 0;                                                     // 0x00596400: move $v0, $zero
label_0x596404:
    FPU_F0 = *(float*)((s5) + 0x70);  // Load float             // 0x00596404: lwc1 $f0, 0x70($s5)
    v0 = sp + 0xbc;                                             // 0x00596408: addiu $v0, $sp, 0xbc
    a0 = sp + 0xa0;                                             // 0x0059640c: addiu $a0, $sp, 0xa0
    a1 = s1;                                                    // 0x00596410: move $a1, $s1
    a2 = s0;                                                    // 0x00596414: move $a2, $s0
    a3 = sp + 0x15c;                                            // 0x00596418: addiu $a3, $sp, 0x15c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059641c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00596420: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s5) + 0x74);  // Load float             // 0x00596424: lwc1 $f0, 0x74($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596428: cvt.s.w $f0, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0059642c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s5) + 0x78);  // Load float             // 0x00596430: lwc1 $f0, 0x78($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596434: cvt.s.w $f0, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x00596438: swc1 $f0, 0($s6)
    FPU_F0 = *(float*)((s5) + 0x64);  // Load float             // 0x0059643c: lwc1 $f0, 0x64($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596440: cvt.s.w $f0, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00596444: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x68);  // Load float             // 0x00596448: lwc1 $f0, 0x68($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059644c: cvt.s.w $f0, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x00596450: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)((s5) + 0x6c);  // Load float             // 0x00596454: lwc1 $f0, 0x6c($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596458: cvt.s.w $f0, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0059645c: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00596460: lwc1 $f0, 0x40($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596464: cvt.s.w $f0, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00596468: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x44);  // Load float             // 0x0059646c: lwc1 $f0, 0x44($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596470: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596474: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)((s5) + 0x48);  // Load float             // 0x00596478: lwc1 $f0, 0x48($s5)
    v0 = sp + 0xc0;                                             // 0x0059647c: addiu $v0, $sp, 0xc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00596480: cvt.s.w $f0, $f0
    func_00595dc0();  // 595dc0                                 // 0x00596484: jal 0x595dc0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00596488: swc1 $f0, 0($v0)
    if (v0 != 0) goto label_0x59649c;                           // 0x0059648c: bnez $v0, 0x59649c
    v1 = sp + 0xa0;                                             // 0x00596490: addiu $v1, $sp, 0xa0
    goto label_0x596500;                                        // 0x00596494: b 0x596500
    v0 = 0;                                                     // 0x00596498: move $v0, $zero
label_0x59649c:
    v0 = 0x4120 << 16;                                          // 0x0059649c: lui $v0, 0x4120
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x005964a0: lwc1 $f3, 0($v1)
    a1 = sp + 0x10c;                                            // 0x005964a4: addiu $a1, $sp, 0x10c
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x005964a8: lwc1 $f2, 4($v1)
    a0 = sp + 0x170;                                            // 0x005964ac: addiu $a0, $sp, 0x170
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x005964b0: lwc1 $f1, 8($v1)
    a2 = sp + 0x15c;                                            // 0x005964b4: addiu $a2, $sp, 0x15c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005964b8: mtc1 $v0, $f0
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005964bc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x005964c0: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x005964c4: swc1 $f1, 8($a1)
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005964c8: lwc1 $f3, 0x38($s4)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005964cc: lwc1 $f2, 0x3c($s4)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005964d0: lwc1 $f1, 0x40($s4)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005964d4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005964d8: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005964dc: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x005964e0: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005964e4: add.s $f0, $f1, $f0
    func_00595e50();  // 595e50                                 // 0x005964e8: jal 0x595e50
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005964ec: swc1 $f0, 0($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005964f0: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005964f4: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x005964f8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005964fc: dsra32 $v0, $v0, 0x18
label_0x596500:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00596500: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00596504: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00596508: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059650c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00596510: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596514: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596518: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059651c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596520: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596524: lq $s0, 0($sp)
    return;                                                     // 0x00596528: jr $ra
    sp = sp + 0x180;                                            // 0x0059652c: addiu $sp, $sp, 0x180
}