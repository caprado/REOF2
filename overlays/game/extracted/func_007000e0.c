void func_007000e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007000e0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007000e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007000e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007000ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x007000f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x700160;                          // 0x007000f4: beq $a1, $v1, 0x700160
    s0 = a0;                                                    // 0x007000f8: move $s0, $a0
    if (a1 == 0) goto label_0x700120;                           // 0x007000fc: beqz $a1, 0x700120
    /* nop */                                                   // 0x00700100: nop 
    v1 = 0xff;                                                  // 0x00700104: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x700118;                          // 0x00700108: beq $a1, $v1, 0x700118
    /* nop */                                                   // 0x0070010c: nop 
    goto label_0x700184;                                        // 0x00700110: b 0x700184
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700114: ld $ra, 0x10($sp)
label_0x700118:
    v0 = 0x43;                                                  // 0x00700118: addiu $v0, $zero, 0x43
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0070011c: sb $v0, 0xc54($s0)
label_0x700120:
    v0 = 0x4120 << 16;                                          // 0x00700120: lui $v0, 0x4120
    v1 = 1;                                                     // 0x00700124: addiu $v1, $zero, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00700128: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0070012c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00700130: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00700134: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00700138: lbu $v0, 0x115($s0)
    a1 = 0x1b;                                                  // 0x0070013c: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x00700140: move $a2, $zero
    v0 = v0 | 1;                                                // 0x00700144: ori $v0, $v0, 1
    func_00701f10();  // 701f10                                 // 0x00700148: jal 0x701f10
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0070014c: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x00700150: jal 0x55ef80
    a0 = s0;                                                    // 0x00700154: move $a0, $s0
    goto label_0x700180;                                        // 0x00700158: b 0x700180
    /* nop */                                                   // 0x0070015c: nop 
label_0x700160:
    v0 = 0x3f80 << 16;                                          // 0x00700160: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00700164: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00700168: jal 0x55eb00
    /* nop */                                                   // 0x0070016c: nop 
    if (v0 == 0) goto label_0x700180;                           // 0x00700170: beqz $v0, 0x700180
    /* nop */                                                   // 0x00700174: nop 
    func_00701fe0();  // 701fe0                                 // 0x00700178: jal 0x701fe0
    a0 = s0;                                                    // 0x0070017c: move $a0, $s0
label_0x700180:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700180: ld $ra, 0x10($sp)
label_0x700184:
    s0 = *(vec128_t*)(sp);                                      // 0x00700184: lq $s0, 0($sp)
    return;                                                     // 0x00700188: jr $ra
    sp = sp + 0x20;                                             // 0x0070018c: addiu $sp, $sp, 0x20
}