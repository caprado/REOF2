void func_0055b030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b030: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055b034: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055b038: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b03c: sq $s0, 0($sp)
    v1 = g_00638cac;  // Global at 0x00638cac                   // 0x0055b040: lb $v1, -0x7354($at)
    if (v1 != 0) goto label_0x55b0c8;                           // 0x0055b044: bnez $v1, 0x55b0c8
    s0 = a0;                                                    // 0x0055b048: move $s0, $a0
    a0 = 0x64 << 16;                                            // 0x0055b04c: lui $a0, 0x64
    a1 = 0;                                                     // 0x0055b050: move $a1, $zero
    a0 = 0x0063b670;  // a0 + -0x4990                           // 0x0055b054: addiu $a0, $a0, -0x4990
    func_00107c70();  // 107c70                                 // 0x0055b058: jal 0x107c70
    a2 = 0x10c;                                                 // 0x0055b05c: addiu $a2, $zero, 0x10c
    a0 = 0x64 << 16;                                            // 0x0055b060: lui $a0, 0x64
    a2 = 0x67 << 16;                                            // 0x0055b064: lui $a2, 0x67
    a0 = 0x0063b670;  // a0 + -0x4990                           // 0x0055b068: addiu $a0, $a0, -0x4990
    a1 = 8;                                                     // 0x0055b06c: addiu $a1, $zero, 8
    func_005583f0();  // 5583f0                                 // 0x0055b070: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x0055b074: addiu $a2, $a2, 0x1c50
    a0 = s0 & 0xff;                                             // 0x0055b078: andi $a0, $s0, 0xff
    v1 = 4;                                                     // 0x0055b07c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x55b0a4;                          // 0x0055b080: beq $a0, $v1, 0x55b0a4
    a2 = v0;                                                    // 0x0055b084: move $a2, $v0
    v1 = 2;                                                     // 0x0055b088: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55b0a4;                          // 0x0055b08c: beq $a0, $v1, 0x55b0a4
    /* nop */                                                   // 0x0055b090: nop 
    if (a0 == 0) goto label_0x55b0a4;                           // 0x0055b094: beqz $a0, 0x55b0a4
    /* nop */                                                   // 0x0055b098: nop 
    goto label_0x55b0c8;                                        // 0x0055b09c: b 0x55b0c8
    /* nop */                                                   // 0x0055b0a0: nop 
label_0x55b0a4:
    a0 = 0x64 << 16;                                            // 0x0055b0a4: lui $a0, 0x64
    a1 = 0x10;                                                  // 0x0055b0a8: addiu $a1, $zero, 0x10
    func_005583f0();  // 5583f0                                 // 0x0055b0ac: jal 0x5583f0
    a0 = 0x0063b678;  // a0 + -0x4988                           // 0x0055b0b0: addiu $a0, $a0, -0x4988
    a0 = 0x64 << 16;                                            // 0x0055b0b4: lui $a0, 0x64
    a1 = 0xf0;                                                  // 0x0055b0b8: addiu $a1, $zero, 0xf0
    a0 = 0x0063b68c;  // a0 + -0x4974                           // 0x0055b0bc: addiu $a0, $a0, -0x4974
    func_005583f0();  // 5583f0                                 // 0x0055b0c0: jal 0x5583f0
    a2 = v0;                                                    // 0x0055b0c4: move $a2, $v0
label_0x55b0c8:
    at = 0x64 << 16;                                            // 0x0055b0c8: lui $at, 0x64
    v1 = 0x10;                                                  // 0x0055b0cc: addiu $v1, $zero, 0x10
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055b0d0: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x55b158;                          // 0x0055b0d4: bne $a0, $v1, 0x55b158
    v1 = s0 & 0xff;                                             // 0x0055b0d8: andi $v1, $s0, 0xff
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0055b0dc: sltiu $at, $v1, 6
    if (at == 0) goto label_0x55b158;                           // 0x0055b0e0: beqz $at, 0x55b158
    a0 = 0x5f << 16;                                            // 0x0055b0e4: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0055b0e8: sll $v1, $v1, 2
    a0 = 0x005f1730;  // a0 + 0x1730                            // 0x0055b0ec: addiu $a0, $a0, 0x1730
    v1 = v1 + a0;                                               // 0x0055b0f0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055b0f4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055b0f8: jr $v1
    /* nop */                                                   // 0x0055b0fc: nop 
label_0x55b100:
    func_005578f0();  // 5578f0                                 // 0x0055b100: jal 0x5578f0
    a0 = 0x26;                                                  // 0x0055b104: addiu $a0, $zero, 0x26
    goto label_0x55b15c;                                        // 0x0055b108: b 0x55b15c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b10c: ld $ra, 0x10($sp)
label_0x55b110:
    func_005578f0();  // 5578f0                                 // 0x0055b110: jal 0x5578f0
    a0 = 0x27;                                                  // 0x0055b114: addiu $a0, $zero, 0x27
    goto label_0x55b158;                                        // 0x0055b118: b 0x55b158
    /* nop */                                                   // 0x0055b11c: nop 
label_0x55b120:
    func_005578f0();  // 5578f0                                 // 0x0055b120: jal 0x5578f0
    a0 = 0x1f;                                                  // 0x0055b124: addiu $a0, $zero, 0x1f
    goto label_0x55b158;                                        // 0x0055b128: b 0x55b158
    /* nop */                                                   // 0x0055b12c: nop 
label_0x55b130:
    func_005578f0();  // 5578f0                                 // 0x0055b130: jal 0x5578f0
    a0 = 0x20;                                                  // 0x0055b134: addiu $a0, $zero, 0x20
    goto label_0x55b158;                                        // 0x0055b138: b 0x55b158
    /* nop */                                                   // 0x0055b13c: nop 
label_0x55b140:
    func_005578f0();  // 5578f0                                 // 0x0055b140: jal 0x5578f0
    a0 = 0x24;                                                  // 0x0055b144: addiu $a0, $zero, 0x24
    goto label_0x55b158;                                        // 0x0055b148: b 0x55b158
    /* nop */                                                   // 0x0055b14c: nop 
label_0x55b150:
    func_005578f0();  // 5578f0                                 // 0x0055b150: jal 0x5578f0
    a0 = 0x25;                                                  // 0x0055b154: addiu $a0, $zero, 0x25
label_0x55b158:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b158: ld $ra, 0x10($sp)
label_0x55b15c:
    s0 = *(vec128_t*)(sp);                                      // 0x0055b15c: lq $s0, 0($sp)
    return;                                                     // 0x0055b160: jr $ra
    sp = sp + 0x20;                                             // 0x0055b164: addiu $sp, $sp, 0x20
}