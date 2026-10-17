void func_005bf0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bf0e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf0e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bf0e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bf0ec: move $s0, $a0
    at = 1 << 16;                                               // 0x005bf0f0: lui $at, 1
label_0x5bf0f4:
    at = at | 0x9af4;                                           // 0x005bf0f4: ori $at, $at, 0x9af4
    a0 = s0 + at;                                               // 0x005bf0f8: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf0fc: lui $at, 2
    at = s0 + at;                                               // 0x005bf100: addu $at, $s0, $at
    func_005c59f0();  // 5c59f0                                 // 0x005bf104: jal 0x5c59f0
    a1 = *(int32_t*)((at) + -0x6520);                           // 0x005bf108: lw $a1, -0x6520($at)
    if (v0 < 0) goto label_0x5bf0f4;                            // 0x005bf10c: bltz $v0, 0x5bf0f4
    at = 1 << 16;                                               // 0x005bf110: lui $at, 1
label_0x5bf114:
    func_005c5908();  // 5c5908                                 // 0x005bf114: jal 0x5c5908
    /* nop */                                                   // 0x005bf118: nop 
    /* nop */                                                   // 0x005bf11c: nop 
    /* nop */                                                   // 0x005bf120: nop 
    /* nop */                                                   // 0x005bf124: nop 
    /* nop */                                                   // 0x005bf128: nop 
    if (v0 != 0) goto label_0x5bf114;                           // 0x005bf12c: bnez $v0, 0x5bf114
    /* nop */                                                   // 0x005bf130: nop 
    at = 1 << 16;                                               // 0x005bf134: lui $at, 1
    at = 0x000197c0;  // at | 0x97c0                            // 0x005bf138: ori $at, $at, 0x97c0
    func_005c5910();  // 5c5910                                 // 0x005bf13c: jal 0x5c5910
    a0 = s0 + at;                                               // 0x005bf140: addu $a0, $s0, $at
    at = 2 << 16;                                               // 0x005bf144: lui $at, 2
    at = s0 + at;                                               // 0x005bf148: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x6840);                           // 0x005bf14c: lw $v1, -0x6840($at)
    at = 2 << 16;                                               // 0x005bf150: lui $at, 2
    at = s0 + at;                                               // 0x005bf154: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6510);                           // 0x005bf158: lw $v0, -0x6510($at)
    at = 2 << 16;                                               // 0x005bf15c: lui $at, 2
    *(uint32_t*)(v0) = v1;                                      // 0x005bf160: sw $v1, 0($v0)
    at = s0 + at;                                               // 0x005bf164: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6840);                           // 0x005bf168: lw $v0, -0x6840($at)
    if (v0 >= 0) goto label_0x5bf17c;                           // 0x005bf16c: bgez $v0, 0x5bf17c
    at = 2 << 16;                                               // 0x005bf170: lui $at, 2
    goto label_0x5bf18c;                                        // 0x005bf174: b 0x5bf18c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf178: ld $ra, 0x10($sp)
label_0x5bf17c:
    at = s0 + at;                                               // 0x005bf17c: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x6510);                           // 0x005bf180: lw $v0, -0x6510($at)
    v0 = *(int32_t*)(v0);                                       // 0x005bf184: lw $v0, 0($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf188: ld $ra, 0x10($sp)
label_0x5bf18c:
    s0 = *(vec128_t*)(sp);                                      // 0x005bf18c: lq $s0, 0($sp)
    return;                                                     // 0x005bf190: jr $ra
    sp = sp + 0x20;                                             // 0x005bf194: addiu $sp, $sp, 0x20
}