void func_005b2160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b2160: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b2164: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b2168: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b216c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xc57);                             // 0x005b2170: lbu $v0, 0xc57($a0)
    s0 = a0;                                                    // 0x005b2174: move $s0, $a0
    v0 = v0 + 1;                                                // 0x005b2178: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xc57) = v0;                             // 0x005b217c: sb $v0, 0xc57($a0)
    s1 = v0 & 0xff;                                             // 0x005b2180: andi $s1, $v0, 0xff
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2184: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b2188: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005b218c: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005b2190: andi $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x005b2194: addiu $v1, $v1, 4
    at = (v1 < s1) ? 1 : 0;                                     // 0x005b2198: slt $at, $v1, $s1
    if (at == 0) goto label_0x5b22c8;                           // 0x005b219c: beqz $at, 0x5b22c8
    /* nop */                                                   // 0x005b21a0: nop 
    *(uint8_t*)((s0) + 0xc57) = 0;                              // 0x005b21a4: sb $zero, 0xc57($s0)
    a0 = 1;                                                     // 0x005b21a8: addiu $a0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x005b21ac: lw $v0, 0x34($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b21b0: jal 0x1ae5c0
    s0 = v0 + 0x820;                                            // 0x005b21b4: addiu $s0, $v0, 0x820
    v1 = v0 & 0xffff;                                           // 0x005b21b8: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b21bc: addiu $a0, $zero, 1
    v0 = 0xa;                                                   // 0x005b21c0: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b21c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005b21c8: nop 
    /* nop */                                                   // 0x005b21cc: nop 
    v1 = hi;                                                    // 0x005b21d0: mfhi $v1
    v0 = 0x72 << 16;                                            // 0x005b21d4: lui $v0, 0x72
    v0 = 0x00719d60;  // v0 + -0x62a0                           // 0x005b21d8: addiu $v0, $v0, -0x62a0
    v0 = v0 + v1;                                               // 0x005b21dc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b21e0: lbu $v0, 0($v0)
    v0 = v0 << 2;                                               // 0x005b21e4: sll $v0, $v0, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x005b21e8: jal 0x1ae5c0
    s0 = s0 + v0;                                               // 0x005b21ec: addu $s0, $s0, $v0
    v1 = v0 & 0xffff;                                           // 0x005b21f0: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b21f4: addiu $a0, $zero, 1
    v0 = 0x32;                                                  // 0x005b21f8: addiu $v0, $zero, 0x32
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b21fc: div $zero, $v1, $v0
    v0 = 0x41c8 << 16;                                          // 0x005b2200: lui $v0, 0x41c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2204: mtc1 $v0, $f1
    v0 = *(int32_t*)(s0);                                       // 0x005b2208: lw $v0, 0($s0)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x005b220c: lwc1 $f0, 0x30($v0)
    v0 = hi;                                                    // 0x005b2210: mfhi $v0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005b2214: mtc1 $v0, $f2
    /* nop */                                                   // 0x005b2218: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b221c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b2220: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2224: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2228: jal 0x1ae5c0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x005b222c: swc1 $f0, 0x30($sp)
    v1 = v0 & 0xffff;                                           // 0x005b2230: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005b2234: addiu $a0, $zero, 1
    v0 = 0x32;                                                  // 0x005b2238: addiu $v0, $zero, 0x32
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005b223c: div $zero, $v1, $v0
    v0 = 0x41c8 << 16;                                          // 0x005b2240: lui $v0, 0x41c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2244: mtc1 $v0, $f1
    v0 = *(int32_t*)(s0);                                       // 0x005b2248: lw $v0, 0($s0)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x005b224c: lwc1 $f0, 0x34($v0)
    v0 = hi;                                                    // 0x005b2250: mfhi $v0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005b2254: mtc1 $v0, $f2
    /* nop */                                                   // 0x005b2258: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b225c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b2260: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b2264: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005b2268: jal 0x1ae5c0
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005b226c: swc1 $f0, 0x34($sp)
    a1 = v0 & 0xffff;                                           // 0x005b2270: andi $a1, $v0, 0xffff
    a0 = 0x32;                                                  // 0x005b2274: addiu $a0, $zero, 0x32
    lo = a1 / a0; hi = a1 % a0;                                 // 0x005b2278: div $zero, $a1, $a0
    v0 = 0x41c8 << 16;                                          // 0x005b227c: lui $v0, 0x41c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b2280: mtc1 $v0, $f1
    v1 = *(int32_t*)(s0);                                       // 0x005b2284: lw $v1, 0($s0)
    a2 = 0;                                                     // 0x005b2288: move $a2, $zero
    a3 = 0x80;                                                  // 0x005b228c: addiu $a3, $zero, 0x80
    v0 = 1 << 16;                                               // 0x005b2290: lui $v0, 1
    t0 = 0;                                                     // 0x005b2294: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2298: ori $t1, $v0, 0xa193
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x005b229c: lwc1 $f0, 0x38($v1)
    v0 = hi;                                                    // 0x005b22a0: mfhi $v0
    a0 = 0;                                                     // 0x005b22a4: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x005b22a8: addiu $a1, $sp, 0x30
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005b22ac: mtc1 $v0, $f2
    /* nop */                                                   // 0x005b22b0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b22b4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005b22b8: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b22bc: add.s $f0, $f0, $f1
    func_00627170();  // 627170                                 // 0x005b22c0: jal 0x627170
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005b22c4: swc1 $f0, 0x38($sp)
label_0x5b22c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b22c8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b22cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b22d0: lq $s0, 0($sp)
    return;                                                     // 0x005b22d4: jr $ra
    sp = sp + 0x40;                                             // 0x005b22d8: addiu $sp, $sp, 0x40
}