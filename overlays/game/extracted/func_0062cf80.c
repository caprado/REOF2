void func_0062cf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062cf80: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0062cf84: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062cf88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062cf8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062cf90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62d064;                          // 0x0062cf94: beq $a1, $v1, 0x62d064
    s0 = a0;                                                    // 0x0062cf98: move $s0, $a0
    a2 = 1;                                                     // 0x0062cf9c: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x62d008;                          // 0x0062cfa0: beq $a1, $a2, 0x62d008
    /* nop */                                                   // 0x0062cfa4: nop 
    if (a1 == 0) goto label_0x62cfb8;                           // 0x0062cfa8: beqz $a1, 0x62cfb8
    v1 = a1 + 1;                                                // 0x0062cfac: addiu $v1, $a1, 1
    goto label_0x62d094;                                        // 0x0062cfb0: b 0x62d094
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062cfb4: ld $ra, 0x10($sp)
label_0x62cfb8:
    v0 = 0x23;                                                  // 0x0062cfb8: addiu $v0, $zero, 0x23
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062cfbc: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0062cfc0: lh $v1, 0x520($s0)
    if (v1 == v0) goto label_0x62cfd4;                          // 0x0062cfc4: beq $v1, $v0, 0x62cfd4
    v0 = 0x24;                                                  // 0x0062cfc8: addiu $v0, $zero, 0x24
    if (v1 != v0) goto label_0x62cfe4;                          // 0x0062cfcc: bne $v1, $v0, 0x62cfe4
    a0 = s0;                                                    // 0x0062cfd0: move $a0, $s0
label_0x62cfd4:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062cfd4: lh $v0, 0x92($s0)
    v0 = v0 + 0xe39;                                            // 0x0062cfd8: addiu $v0, $v0, 0xe39
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062cfdc: sh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x0062cfe0: move $a0, $s0
label_0x62cfe4:
    func_00630a40();  // 630a40                                 // 0x0062cfe4: jal 0x630a40
    a1 = 0x25;                                                  // 0x0062cfe8: addiu $a1, $zero, 0x25
    func_0055efb0();  // 55efb0                                 // 0x0062cfec: jal 0x55efb0
    a0 = s0;                                                    // 0x0062cff0: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0062cff4: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x62d090;                            // 0x0062cff8: bgtz $v1, 0x62d090
    v1 = 2;                                                     // 0x0062cffc: addiu $v1, $zero, 2
    goto label_0x62d090;                                        // 0x0062d000: b 0x62d090
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062d004: sb $v1, 0xa($s0)
label_0x62d008:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062d008: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062d00c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062d010: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062d014: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062d018: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62d050;                           // 0x0062d01c: bgez $v0, 0x62d050
    v0 = 0x3f80 << 16;                                          // 0x0062d020: lui $v0, 0x3f80
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0062d024: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x62d040;                           // 0x0062d028: blez $v0, 0x62d040
    a1 = 4;                                                     // 0x0062d02c: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062d030: jal 0x62e320
    /* nop */                                                   // 0x0062d034: nop 
    goto label_0x62d04c;                                        // 0x0062d038: b 0x62d04c
    /* nop */                                                   // 0x0062d03c: nop 
label_0x62d040:
    a2 = v1;                                                    // 0x0062d040: move $a2, $v1
    func_0062e320();  // 62e320                                 // 0x0062d044: jal 0x62e320
    a1 = 4;                                                     // 0x0062d048: addiu $a1, $zero, 4
label_0x62d04c:
    v0 = 0x3f80 << 16;                                          // 0x0062d04c: lui $v0, 0x3f80
label_0x62d050:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d050: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d054: jal 0x55eb00
    a0 = s0;                                                    // 0x0062d058: move $a0, $s0
    goto label_0x62d090;                                        // 0x0062d05c: b 0x62d090
    /* nop */                                                   // 0x0062d060: nop 
label_0x62d064:
    v0 = 0x3f80 << 16;                                          // 0x0062d064: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d068: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d06c: jal 0x55eb00
    /* nop */                                                   // 0x0062d070: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062d074: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062d078: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62d090;                           // 0x0062d07c: blez $v1, 0x62d090
    a0 = s0;                                                    // 0x0062d080: move $a0, $s0
    a1 = 4;                                                     // 0x0062d084: addiu $a1, $zero, 4
    func_0062e320();  // 62e320                                 // 0x0062d088: jal 0x62e320
    a2 = 2;                                                     // 0x0062d08c: addiu $a2, $zero, 2
label_0x62d090:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d090: ld $ra, 0x10($sp)
label_0x62d094:
    s0 = *(vec128_t*)(sp);                                      // 0x0062d094: lq $s0, 0($sp)
    return;                                                     // 0x0062d098: jr $ra
    sp = sp + 0x20;                                             // 0x0062d09c: addiu $sp, $sp, 0x20
}