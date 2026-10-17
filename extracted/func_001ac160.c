void func_001ac160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001ac160: addiu $sp, $sp, -0x30
    v0 = 0x8000 << 16;                                          // 0x001ac164: lui $v0, 0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001ac168: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ac16c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ac170: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001ac174: move $s1, $a0
    s0 = a1;                                                    // 0x001ac178: move $s0, $a1
    a0 = 0x8000000c;  // v0 | 0xc                               // 0x001ac17c: ori $a0, $v0, 0xc
    func_001a7a60();  // 1a7a60                                 // 0x001ac180: jal 0x1a7a60
    a1 = 1;                                                     // 0x001ac184: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x001ac188: move $a0, $s1
    func_001ac9d0();  // 1ac9d0                                 // 0x001ac18c: jal 0x1ac9d0
    a1 = s0;                                                    // 0x001ac190: move $a1, $s0
    if (v0 >= 0) goto label_0x1ac1a4;                           // 0x001ac194: bgez $v0, 0x1ac1a4
    s0 = v0;                                                    // 0x001ac198: move $s0, $v0
    goto label_0x1ac208;                                        // 0x001ac19c: b 0x1ac208
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001ac1a0: ld $ra, 0x20($sp)
label_0x1ac1a4:
    func_001ab180();  // 1ab180                                 // 0x001ac1a4: jal 0x1ab180
    /* nop */                                                   // 0x001ac1a8: nop 
    goto label_0x1ac1c0;                                        // 0x001ac1ac: b 0x1ac1c0
    a0 = 1;                                                     // 0x001ac1b0: addiu $a0, $zero, 1
label_0x1ac1b4:
    func_00113098();  // 113098                                 // 0x001ac1b4: jal 0x113098
    a0 = 0;                                                     // 0x001ac1b8: move $a0, $zero
    a0 = 1;                                                     // 0x001ac1bc: addiu $a0, $zero, 1
label_0x1ac1c0:
    func_001a7910();  // 1a7910                                 // 0x001ac1c0: jal 0x1a7910
    /* nop */                                                   // 0x001ac1c4: nop 
    if (v0 > 0) goto label_0x1ac1b4;                            // 0x001ac1c8: bgtz $v0, 0x1ac1b4
    /* nop */                                                   // 0x001ac1cc: nop 
    goto label_0x1ac1e4;                                        // 0x001ac1d0: b 0x1ac1e4
    v0 = 0x8000 << 16;                                          // 0x001ac1d4: lui $v0, 0x8000
label_0x1ac1d8:
    func_00113098();  // 113098                                 // 0x001ac1d8: jal 0x113098
    a0 = 0;                                                     // 0x001ac1dc: move $a0, $zero
    v0 = 0x8000 << 16;                                          // 0x001ac1e0: lui $v0, 0x8000
label_0x1ac1e4:
    a1 = 1;                                                     // 0x001ac1e4: addiu $a1, $zero, 1
    func_001a7a60();  // 1a7a60                                 // 0x001ac1e8: jal 0x1a7a60
    a0 = 0x8000000c;  // v0 | 0xc                               // 0x001ac1ec: ori $a0, $v0, 0xc
    if (v0 > 0) goto label_0x1ac1d8;                            // 0x001ac1f0: bgtz $v0, 0x1ac1d8
    /* nop */                                                   // 0x001ac1f4: nop 
    func_001ab1d0();  // 1ab1d0                                 // 0x001ac1f8: jal 0x1ab1d0
    /* nop */                                                   // 0x001ac1fc: nop 
    v0 = s0;                                                    // 0x001ac200: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001ac204: ld $ra, 0x20($sp)
label_0x1ac208:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001ac208: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001ac20c: lq $s0, 0($sp)
    return;                                                     // 0x001ac210: jr $ra
    sp = sp + 0x30;                                             // 0x001ac214: addiu $sp, $sp, 0x30
}