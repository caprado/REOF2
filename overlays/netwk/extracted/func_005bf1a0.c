void func_005bf1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bf1a0: addiu $sp, $sp, -0x20
    at = 2 << 16;                                               // 0x005bf1a4: lui $at, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf1a8: sd $ra, 0x10($sp)
    at = a0 + at;                                               // 0x005bf1ac: addu $at, $a0, $at
    *(vec128_t*)(sp) = s0;                                      // 0x005bf1b0: sq $s0, 0($sp)
    v0 = *(int32_t*)((at) + -0x6510);                           // 0x005bf1b4: lw $v0, -0x6510($at)
    v0 = *(int32_t*)(v0);                                       // 0x005bf1b8: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x5bf1cc;                           // 0x005bf1bc: bnez $v0, 0x5bf1cc
    s0 = a0;                                                    // 0x005bf1c0: move $s0, $a0
    goto label_0x5bf264;                                        // 0x005bf1c4: b 0x5bf264
    v0 = 0;                                                     // 0x005bf1c8: move $v0, $zero
label_0x5bf1cc:
    func_00114560();  // 114560                                 // 0x005bf1cc: jal 0x114560
    a0 = 0;                                                     // 0x005bf1d0: move $a0, $zero
    at = 2 << 16;                                               // 0x005bf1d4: lui $at, 2
    at = s0 + at;                                               // 0x005bf1d8: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6510);                           // 0x005bf1dc: lw $v0, -0x6510($at)
    at = 1 << 16;                                               // 0x005bf1e0: lui $at, 1
    at = 0x00019af4;  // at | 0x9af4                            // 0x005bf1e4: ori $at, $at, 0x9af4
    a0 = s0 + at;                                               // 0x005bf1e8: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf1ec: lui $at, 2
    at = s0 + at;                                               // 0x005bf1f0: addu $at, $s0, $at
    a1 = *(int32_t*)((at) + -0x6520);                           // 0x005bf1f4: lw $a1, -0x6520($at)
    at = 2 << 16;                                               // 0x005bf1f8: lui $at, 2
    at = s0 + at;                                               // 0x005bf1fc: addu $at, $s0, $at
    a2 = *(int32_t*)((at) + -0x6518);                           // 0x005bf200: lw $a2, -0x6518($at)
    func_005c5a58();  // 5c5a58                                 // 0x005bf204: jal 0x5c5a58
    a3 = *(int32_t*)(v0);                                       // 0x005bf208: lw $a3, 0($v0)
label_0x5bf20c:
    func_005c5908();  // 5c5908                                 // 0x005bf20c: jal 0x5c5908
    /* nop */                                                   // 0x005bf210: nop 
    /* nop */                                                   // 0x005bf214: nop 
    /* nop */                                                   // 0x005bf218: nop 
    /* nop */                                                   // 0x005bf21c: nop 
    /* nop */                                                   // 0x005bf220: nop 
    if (v0 != 0) goto label_0x5bf20c;                           // 0x005bf224: bnez $v0, 0x5bf20c
    /* nop */                                                   // 0x005bf228: nop 
    at = 1 << 16;                                               // 0x005bf22c: lui $at, 1
    at = 0x000197c0;  // at | 0x97c0                            // 0x005bf230: ori $at, $at, 0x97c0
    func_005c5910();  // 5c5910                                 // 0x005bf234: jal 0x5c5910
    a0 = s0 + at;                                               // 0x005bf238: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf23c: lui $at, 2
    at = s0 + at;                                               // 0x005bf240: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6840);                           // 0x005bf244: lw $v0, -0x6840($at)
    if (v0 > 0) goto label_0x5bf258;                            // 0x005bf248: bgtz $v0, 0x5bf258
    at = 2 << 16;                                               // 0x005bf24c: lui $at, 2
    goto label_0x5bf264;                                        // 0x005bf250: b 0x5bf264
    /* nop */                                                   // 0x005bf254: nop 
label_0x5bf258:
    at = s0 + at;                                               // 0x005bf258: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6510);                           // 0x005bf25c: lw $v0, -0x6510($at)
    v0 = *(int32_t*)(v0);                                       // 0x005bf260: lw $v0, 0($v0)
label_0x5bf264:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf264: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf268: lq $s0, 0($sp)
    return;                                                     // 0x005bf26c: jr $ra
    sp = sp + 0x20;                                             // 0x005bf270: addiu $sp, $sp, 0x20
}