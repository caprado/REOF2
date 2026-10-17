void func_005ba0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005ba0a0: lhu $a1, 0x1f2($a0)
    v1 = 0x6a;                                                  // 0x005ba0a4: addiu $v1, $zero, 0x6a
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0a8: beq $a1, $v1, 0x5ba180
    v1 = 0x69;                                                  // 0x005ba0ac: addiu $v1, $zero, 0x69
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0b0: beq $a1, $v1, 0x5ba180
    /* nop */                                                   // 0x005ba0b4: nop 
    v1 = 0x68;                                                  // 0x005ba0b8: addiu $v1, $zero, 0x68
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0bc: beq $a1, $v1, 0x5ba180
    v1 = 0x67;                                                  // 0x005ba0c0: addiu $v1, $zero, 0x67
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0c4: beq $a1, $v1, 0x5ba180
    /* nop */                                                   // 0x005ba0c8: nop 
    v1 = 0x66;                                                  // 0x005ba0cc: addiu $v1, $zero, 0x66
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0d0: beq $a1, $v1, 0x5ba180
    v1 = 0x65;                                                  // 0x005ba0d4: addiu $v1, $zero, 0x65
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0d8: beq $a1, $v1, 0x5ba180
    /* nop */                                                   // 0x005ba0dc: nop 
    v1 = 0x64;                                                  // 0x005ba0e0: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x5ba180;                          // 0x005ba0e4: beq $a1, $v1, 0x5ba180
    v1 = 0x12d;                                                 // 0x005ba0e8: addiu $v1, $zero, 0x12d
    if (a1 == v1) goto label_0x5ba148;                          // 0x005ba0ec: beq $a1, $v1, 0x5ba148
    /* nop */                                                   // 0x005ba0f0: nop 
    v1 = 0x12c;                                                 // 0x005ba0f4: addiu $v1, $zero, 0x12c
    if (a1 == v1) goto label_0x5ba148;                          // 0x005ba0f8: beq $a1, $v1, 0x5ba148
    v1 = 0x96;                                                  // 0x005ba0fc: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x5ba110;                          // 0x005ba100: beq $a1, $v1, 0x5ba110
    /* nop */                                                   // 0x005ba104: nop 
    goto label_0x5ba190;                                        // 0x005ba108: b 0x5ba190
    v1 = 1;                                                     // 0x005ba10c: addiu $v1, $zero, 1
label_0x5ba110:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x005ba110: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4120 << 16;                                          // 0x005ba114: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ba118: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ba11c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ba120: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5ba13c;                         // 0x005ba124: bc1f 0x5ba13c
    v1 = 1;                                                     // 0x005ba128: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x005ba12c: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x005ba130: addiu $v1, $zero, 1
    goto label_0x5ba198;                                        // 0x005ba134: b 0x5ba198
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x005ba138: sb $v1, 0xf5($a0)
label_0x5ba13c:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x005ba13c: sb $v1, 0xf4($a0)
    goto label_0x5ba198;                                        // 0x005ba140: b 0x5ba198
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005ba144: sb $zero, 0xf5($a0)
label_0x5ba148:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x005ba148: lwc1 $f1, 0x1e4($a0)
    v1 = 0x3f80 << 16;                                          // 0x005ba14c: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005ba150: mtc1 $v1, $f0
    /* nop */                                                   // 0x005ba154: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ba158: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5ba174;                         // 0x005ba15c: bc1f 0x5ba174
    v1 = 1;                                                     // 0x005ba160: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x005ba164: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x005ba168: addiu $v1, $zero, 1
    goto label_0x5ba198;                                        // 0x005ba16c: b 0x5ba198
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x005ba170: sb $v1, 0xf5($a0)
label_0x5ba174:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x005ba174: sb $v1, 0xf4($a0)
    goto label_0x5ba198;                                        // 0x005ba178: b 0x5ba198
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005ba17c: sb $zero, 0xf5($a0)
label_0x5ba180:
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x005ba180: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x005ba184: addiu $v1, $zero, 1
    goto label_0x5ba198;                                        // 0x005ba188: b 0x5ba198
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x005ba18c: sb $v1, 0xf5($a0)
label_0x5ba190:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x005ba190: sb $v1, 0xf4($a0)
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x005ba194: sb $zero, 0xf5($a0)
label_0x5ba198:
    return;                                                     // 0x005ba198: jr $ra
}