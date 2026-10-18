/** @category graphics/texture @status complete @author caprado */
void func_001d9170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x001d9170: addiu $sp, $sp, -0x180
    a1 = 0x24 << 16;                                            // 0x001d9174: lui $a1, 0x24
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001d9178: sd $ra, 0x70($sp)
    at = 0x31 << 16;                                            // 0x001d917c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001d9180: sq $s6, 0x60($sp)
    v0 = 0x10 << 16;                                            // 0x001d9184: lui $v0, 0x10
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d9188: sq $s5, 0x50($sp)
    a1 = 0x00247810;  // a1 + 0x7810                            // 0x001d918c: addiu $a1, $a1, 0x7810
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d9190: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d9194: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d9198: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d919c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001d91a0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001d91a4: sq $s0, 0($sp)
    a0 = sp + 0x80;                                             // 0x001d91a8: addiu $a0, $sp, 0x80
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x001d91ac: lw $s1, 0x37fc($at)
    func_0010ac68();  // 10ac68                                 // 0x001d91b0: jal 0x10ac68
    s0 = s1 + v0;                                               // 0x001d91b4: addu $s0, $s1, $v0
    a0 = sp + 0x80;                                             // 0x001d91b8: addiu $a0, $sp, 0x80
    a1 = s1;                                                    // 0x001d91bc: move $a1, $s1
    a2 = 1;                                                     // 0x001d91c0: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d91c4: jal 0x1d3390
    a3 = 0;                                                     // 0x001d91c8: move $a3, $zero
    if (v0 == 0) goto label_0x1d9230;                           // 0x001d91cc: beqz $v0, 0x1d9230
    /* nop */                                                   // 0x001d91d0: nop 
    s6 = *(int32_t*)((s1) + 4);                                 // 0x001d91d4: lw $s6, 4($s1)
    s5 = s1 + 8;                                                // 0x001d91d8: addiu $s5, $s1, 8
    s4 = 1;                                                     // 0x001d91dc: addiu $s4, $zero, 1
    goto label_0x1d9220;                                        // 0x001d91e0: b 0x1d9220
    s3 = 0;                                                     // 0x001d91e4: move $s3, $zero
label_0x1d91e8:
    v0 = *(int32_t*)(s5);                                       // 0x001d91e8: lw $v0, 0($s5)
    a1 = s0;                                                    // 0x001d91ec: move $a1, $s0
    a0 = s1 + v0;                                               // 0x001d91f0: addu $a0, $s1, $v0
    func_001aee20();  // 1aee20                                 // 0x001d91f4: jal 0x1aee20
    s5 = s5 + 8;                                                // 0x001d91f8: addiu $s5, $s5, 8
    a0 = s4;                                                    // 0x001d91fc: move $a0, $s4
    func_001d3600();  // 1d3600                                 // 0x001d9200: jal 0x1d3600
    a1 = s0;                                                    // 0x001d9204: move $a1, $s0
    func_001d3cb0();  // 1d3cb0                                 // 0x001d9208: jal 0x1d3cb0
    a0 = s4;                                                    // 0x001d920c: move $a0, $s4
    *(uint32_t*)(s2) = v0;                                      // 0x001d9210: sw $v0, 0($s2)
    s4 = s4 + 1;                                                // 0x001d9214: addiu $s4, $s4, 1
    s2 = s2 + 4;                                                // 0x001d9218: addiu $s2, $s2, 4
    s3 = s3 + 1;                                                // 0x001d921c: addiu $s3, $s3, 1
label_0x1d9220:
    v1 = s6 + -1;                                               // 0x001d9220: addiu $v1, $s6, -1
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x001d9224: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x1d91e8;                           // 0x001d9228: bnez $v1, 0x1d91e8
    /* nop */                                                   // 0x001d922c: nop 
label_0x1d9230:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001d9230: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001d9234: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d9238: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d923c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d9240: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d9244: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d9248: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d924c: lq $s0, 0($sp)
    return;                                                     // 0x001d9250: jr $ra
    sp = sp + 0x180;                                            // 0x001d9254: addiu $sp, $sp, 0x180
}