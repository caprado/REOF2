void func_006b2180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2180: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b2184: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b2188: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b218c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2190: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b2194: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006b2198: move $s2, $a0
    s1 = a1;                                                    // 0x006b219c: move $s1, $a1
    func_006b1f60();  // 6b1f60                                 // 0x006b21a0: jal 0x6b1f60
    *(vec128_t*)(sp) = s0;                                      // 0x006b21a4: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x6b22a8;                           // 0x006b21a8: beqz $v0, 0x6b22a8
    s3 = v0;                                                    // 0x006b21ac: move $s3, $v0
    a0 = *(int8_t*)((s2) + 0x22);                               // 0x006b21b0: lb $a0, 0x22($s2)
    func_006b2010();  // 6b2010                                 // 0x006b21b4: jal 0x6b2010
    a1 = s3;                                                    // 0x006b21b8: move $a1, $s3
    s0 = (int64_t)v0 << 0x38;                                   // 0x006b21bc: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006b21c0: dsra32 $s0, $s0, 0x18
    if (s0 < 0) goto label_0x6b22a8;                            // 0x006b21c4: bltz $s0, 0x6b22a8
    a1 = s3;                                                    // 0x006b21c8: move $a1, $s3
    a0 = s2;                                                    // 0x006b21cc: move $a0, $s2
    a2 = s0;                                                    // 0x006b21d0: move $a2, $s0
    func_006b2dc0();  // 6b2dc0                                 // 0x006b21d4: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b21d8: addiu $a3, $sp, 0x6c
    a0 = *(uint8_t*)((s2) + 0x22);                              // 0x006b21dc: lbu $a0, 0x22($s2)
    v0 = 0x49 << 16;                                            // 0x006b21e0: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x006b21e4: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x006b21e8: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x006b21ec: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x006b21f0: jal 0x610f90
    a2 = *(uint8_t*)((s2) + 0x38);                              // 0x006b21f4: lbu $a2, 0x38($s2)
    if (v0 == 0) goto label_0x6b22a8;                           // 0x006b21f8: beqz $v0, 0x6b22a8
    /* nop */                                                   // 0x006b21fc: nop 
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x006b2200: lwc1 $f0, 4($v0)
    s4 = sp + 0x6e;                                             // 0x006b2204: addiu $s4, $sp, 0x6e
    s3 = sp + 0x6d;                                             // 0x006b2208: addiu $s3, $sp, 0x6d
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006b220c: lb $a3, 0x6c($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b2210: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x006b2214: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006b2218: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b221c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x006b2220: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006b2224: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b2228: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x006b222c: swc1 $f0, 0x68($sp)
    a1 = *(int8_t*)(s3);                                        // 0x006b2230: lb $a1, 0($s3)
    a2 = *(int8_t*)(s4);                                        // 0x006b2234: lb $a2, 0($s4)
    func_005ce490();  // 5ce490                                 // 0x006b2238: jal 0x5ce490
    a0 = sp + 0x60;                                             // 0x006b223c: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2240: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2244: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s1) + 0x10) = v0;                             // 0x006b2248: sh $v0, 0x10($s1)
    a1 = *(int8_t*)(s3);                                        // 0x006b224c: lb $a1, 0($s3)
    a2 = *(int8_t*)(s4);                                        // 0x006b2250: lb $a2, 0($s4)
    t0 = *(int8_t*)((s1) + 0x10);                               // 0x006b2254: lb $t0, 0x10($s1)
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006b2258: lb $a3, 0x6c($sp)
    func_005ce240();  // 5ce240                                 // 0x006b225c: jal 0x5ce240
    a0 = sp + 0x60;                                             // 0x006b2260: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2264: dsll32 $v0, $v0, 0x18
    t0 = s0 & 0xff;                                             // 0x006b2268: andi $t0, $s0, 0xff
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b226c: dsra32 $v0, $v0, 0x18
    a0 = s2;                                                    // 0x006b2270: move $a0, $s2
    *(uint16_t*)((s1) + 0x16) = v0;                             // 0x006b2274: sh $v0, 0x16($s1)
    v1 = *(int16_t*)((s2) + 0x3c);                              // 0x006b2278: lh $v1, 0x3c($s2)
    v0 = v1 << 4;                                               // 0x006b227c: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x006b2280: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x006b2284: sll $v0, $v0, 1
    *(uint16_t*)((s1) + 0x12) = v0;                             // 0x006b2288: sh $v0, 0x12($s1)
    v0 = *(uint8_t*)((s2) + 0x45);                              // 0x006b228c: lbu $v0, 0x45($s2)
    v0 = v0 & 0xfc;                                             // 0x006b2290: andi $v0, $v0, 0xfc
    *(uint8_t*)((s2) + 0x45) = v0;                              // 0x006b2294: sb $v0, 0x45($s2)
    a2 = *(int16_t*)((s2) + 0x1e);                              // 0x006b2298: lh $a2, 0x1e($s2)
    a3 = *(uint8_t*)((s2) + 0x45);                              // 0x006b229c: lbu $a3, 0x45($s2)
    func_0057bd80();  // 57bd80                                 // 0x006b22a0: jal 0x57bd80
    a1 = sp + 0x60;                                             // 0x006b22a4: addiu $a1, $sp, 0x60
label_0x6b22a8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b22a8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b22ac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b22b0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b22b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b22b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b22bc: lq $s0, 0($sp)
    return;                                                     // 0x006b22c0: jr $ra
    sp = sp + 0x70;                                             // 0x006b22c4: addiu $sp, $sp, 0x70
}