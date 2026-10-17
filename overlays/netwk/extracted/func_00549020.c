void func_00549020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00549020: addiu $sp, $sp, -0x20
    a2 = 4;                                                     // 0x00549024: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00549028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054902c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00549030: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x430);                              // 0x00549034: lb $a0, 0x430($a0)
    if (a0 == a2) goto label_0x549174;                          // 0x00549038: beq $a0, $a2, 0x549174
    v1 = 3;                                                     // 0x0054903c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x549138;                          // 0x00549040: beq $a0, $v1, 0x549138
    /* nop */                                                   // 0x00549044: nop 
    v1 = 2;                                                     // 0x00549048: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5490bc;                          // 0x0054904c: beq $a0, $v1, 0x5490bc
    v1 = 1;                                                     // 0x00549050: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x549090;                          // 0x00549054: beq $a0, $v1, 0x549090
    /* nop */                                                   // 0x00549058: nop 
    if (a0 == 0) goto label_0x54906c;                           // 0x0054905c: beqz $a0, 0x54906c
    /* nop */                                                   // 0x00549060: nop 
    goto label_0x5491b4;                                        // 0x00549064: b 0x5491b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549068: ld $ra, 0x10($sp)
label_0x54906c:
    v0 = a0 + 1;                                                // 0x0054906c: addiu $v0, $a0, 1
    a1 = s0 + 0x435;                                            // 0x00549070: addiu $a1, $s0, 0x435
    *(uint8_t*)((s0) + 0x430) = v0;                             // 0x00549074: sb $v0, 0x430($s0)
    a0 = 0x21;                                                  // 0x00549078: addiu $a0, $zero, 0x21
    *(uint16_t*)((s0) + 0x436) = a2;                            // 0x0054907c: sh $a2, 0x436($s0)
    func_00550230();  // 550230                                 // 0x00549080: jal 0x550230
    *(uint8_t*)((s0) + 0x435) = v1;                             // 0x00549084: sb $v1, 0x435($s0)
    goto label_0x5491b0;                                        // 0x00549088: b 0x5491b0
    /* nop */                                                   // 0x0054908c: nop 
label_0x549090:
    v1 = *(int16_t*)((s0) + 0x436);                             // 0x00549090: lh $v1, 0x436($s0)
    v1 = v1 + -1;                                               // 0x00549094: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x436) = v1;                            // 0x00549098: sh $v1, 0x436($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054909c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005490a0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5491b0;                           // 0x005490a4: bgez $v1, 0x5491b0
    /* nop */                                                   // 0x005490a8: nop 
    v1 = *(int8_t*)((s0) + 0x430);                              // 0x005490ac: lb $v1, 0x430($s0)
    v1 = v1 + 1;                                                // 0x005490b0: addiu $v1, $v1, 1
    goto label_0x5491b0;                                        // 0x005490b4: b 0x5491b0
    *(uint8_t*)((s0) + 0x430) = v1;                             // 0x005490b8: sb $v1, 0x430($s0)
label_0x5490bc:
    func_00548290();  // 548290                                 // 0x005490bc: jal 0x548290
    a0 = 0x20;                                                  // 0x005490c0: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5490f4;                           // 0x005490c4: beqz $v0, 0x5490f4
    a0 = 0x10;                                                  // 0x005490c8: addiu $a0, $zero, 0x10
    func_001b8010();  // 1b8010                                 // 0x005490cc: jal 0x1b8010
    a0 = 1;                                                     // 0x005490d0: addiu $a0, $zero, 1
    a1 = *(int8_t*)((s0) + 0x430);                              // 0x005490d4: lb $a1, 0x430($s0)
    a0 = 1;                                                     // 0x005490d8: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x005490dc: addiu $v1, $zero, 4
    a1 = a1 + 1;                                                // 0x005490e0: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0x430) = a1;                             // 0x005490e4: sb $a1, 0x430($s0)
    *(uint8_t*)((s0) + 0x43f) = a0;                             // 0x005490e8: sb $a0, 0x43f($s0)
    goto label_0x5491b0;                                        // 0x005490ec: b 0x5491b0
    *(uint16_t*)((s0) + 0x436) = v1;                            // 0x005490f0: sh $v1, 0x436($s0)
label_0x5490f4:
    func_00548290();  // 548290                                 // 0x005490f4: jal 0x548290
    /* nop */                                                   // 0x005490f8: nop 
    if (v0 == 0) goto label_0x549124;                           // 0x005490fc: beqz $v0, 0x549124
    a0 = s0 + 0x435;                                            // 0x00549100: addiu $a0, $s0, 0x435
    func_001b8010();  // 1b8010                                 // 0x00549104: jal 0x1b8010
    a0 = 2;                                                     // 0x00549108: addiu $a0, $zero, 2
    func_00550570();  // 550570                                 // 0x0054910c: jal 0x550570
    a0 = 0x21;                                                  // 0x00549110: addiu $a0, $zero, 0x21
    func_00548b00();  // 548b00                                 // 0x00549114: jal 0x548b00
    a0 = s0;                                                    // 0x00549118: move $a0, $s0
    goto label_0x5491b0;                                        // 0x0054911c: b 0x5491b0
    /* nop */                                                   // 0x00549120: nop 
label_0x549124:
    a1 = 1;                                                     // 0x00549124: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x00549128: jal 0x5477b0
    a2 = 3;                                                     // 0x0054912c: addiu $a2, $zero, 3
    goto label_0x5491b0;                                        // 0x00549130: b 0x5491b0
    /* nop */                                                   // 0x00549134: nop 
label_0x549138:
    v1 = *(int16_t*)((s0) + 0x436);                             // 0x00549138: lh $v1, 0x436($s0)
    v1 = v1 + -1;                                               // 0x0054913c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x436) = v1;                            // 0x00549140: sh $v1, 0x436($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00549144: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00549148: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5491b0;                           // 0x0054914c: bgez $v1, 0x5491b0
    /* nop */                                                   // 0x00549150: nop 
    v0 = *(int8_t*)((s0) + 0x430);                              // 0x00549154: lb $v0, 0x430($s0)
    a0 = 0x21;                                                  // 0x00549158: addiu $a0, $zero, 0x21
    v0 = v0 + 1;                                                // 0x0054915c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x430) = v0;                             // 0x00549160: sb $v0, 0x430($s0)
    func_00550570();  // 550570                                 // 0x00549164: jal 0x550570
    *(uint16_t*)((s0) + 0x436) = a2;                            // 0x00549168: sh $a2, 0x436($s0)
    goto label_0x5491b0;                                        // 0x0054916c: b 0x5491b0
    /* nop */                                                   // 0x00549170: nop 
label_0x549174:
    v1 = *(int16_t*)((s0) + 0x436);                             // 0x00549174: lh $v1, 0x436($s0)
    v1 = v1 + -1;                                               // 0x00549178: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x436) = v1;                            // 0x0054917c: sh $v1, 0x436($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00549180: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00549184: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5491b0;                           // 0x00549188: bgez $v1, 0x5491b0
    /* nop */                                                   // 0x0054918c: nop 
    v0 = *(int8_t*)((s0) + 0x435);                              // 0x00549190: lb $v0, 0x435($s0)
    if (v0 != 0) goto label_0x5491a8;                           // 0x00549194: bnez $v0, 0x5491a8
    a0 = s0;                                                    // 0x00549198: move $a0, $s0
    func_005a4c80();  // 5a4c80                                 // 0x0054919c: jal 0x5a4c80
    a0 = 1;                                                     // 0x005491a0: addiu $a0, $zero, 1
    a0 = s0;                                                    // 0x005491a4: move $a0, $s0
label_0x5491a8:
    func_00548b00();  // 548b00                                 // 0x005491a8: jal 0x548b00
    /* nop */                                                   // 0x005491ac: nop 
label_0x5491b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005491b0: ld $ra, 0x10($sp)
label_0x5491b4:
    s0 = *(vec128_t*)(sp);                                      // 0x005491b4: lq $s0, 0($sp)
    return;                                                     // 0x005491b8: jr $ra
    sp = sp + 0x20;                                             // 0x005491bc: addiu $sp, $sp, 0x20
}