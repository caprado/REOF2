void func_0059b090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059b090: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0059b094: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059b098: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059b09c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x0059b0a0: lw $v1, 0x10($a1)
    if (v1 == v0) goto label_0x59b154;                          // 0x0059b0a4: beq $v1, $v0, 0x59b154
    s0 = a0;                                                    // 0x0059b0a8: move $s0, $a0
    v0 = 3;                                                     // 0x0059b0ac: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x59b124;                          // 0x0059b0b0: beq $v1, $v0, 0x59b124
    v0 = 2;                                                     // 0x0059b0b4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b100;                          // 0x0059b0b8: beq $v1, $v0, 0x59b100
    /* nop */                                                   // 0x0059b0bc: nop 
    v0 = 1;                                                     // 0x0059b0c0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59b0dc;                          // 0x0059b0c4: beq $v1, $v0, 0x59b0dc
    /* nop */                                                   // 0x0059b0c8: nop 
    if (v1 == 0) goto label_0x59b170;                           // 0x0059b0cc: beqz $v1, 0x59b170
    v0 = 1;                                                     // 0x0059b0d0: addiu $v0, $zero, 1
    goto label_0x59b16c;                                        // 0x0059b0d4: b 0x59b16c
    /* nop */                                                   // 0x0059b0d8: nop 
label_0x59b0dc:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0059b0dc: lbu $a0, 3($s0)
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x0059b0e0: lw $v1, 0x14($a1)
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x0059b0e4: lw $v0, 0x18($a1)
    v1 = a0 ^ v1;                                               // 0x0059b0e8: xor $v1, $a0, $v1
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0059b0ec: sltu $v1, $zero, $v1
    if (v1 == v0) goto label_0x59b16c;                          // 0x0059b0f0: beq $v1, $v0, 0x59b16c
    v0 = 0;                                                     // 0x0059b0f4: move $v0, $zero
    goto label_0x59b174;                                        // 0x0059b0f8: b 0x59b174
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059b0fc: ld $ra, 0x10($sp)
label_0x59b100:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0059b100: lbu $a0, 0xbb0($s0)
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x0059b104: lw $v1, 0x14($a1)
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x0059b108: lw $v0, 0x18($a1)
    v1 = a0 ^ v1;                                               // 0x0059b10c: xor $v1, $a0, $v1
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0059b110: sltu $v1, $zero, $v1
    if (v1 == v0) goto label_0x59b16c;                          // 0x0059b114: beq $v1, $v0, 0x59b16c
    v0 = 0;                                                     // 0x0059b118: move $v0, $zero
    goto label_0x59b170;                                        // 0x0059b11c: b 0x59b170
    /* nop */                                                   // 0x0059b120: nop 
label_0x59b124:
    func_001afb10();  // 1afb10                                 // 0x0059b124: jal 0x1afb10
    /* nop */                                                   // 0x0059b128: nop 
    if (v0 != 0) goto label_0x59b13c;                           // 0x0059b12c: bnez $v0, 0x59b13c
    a0 = s0;                                                    // 0x0059b130: move $a0, $s0
    goto label_0x59b170;                                        // 0x0059b134: b 0x59b170
    v0 = 0;                                                     // 0x0059b138: move $v0, $zero
label_0x59b13c:
    func_001afb80();  // 1afb80                                 // 0x0059b13c: jal 0x1afb80
    /* nop */                                                   // 0x0059b140: nop 
    if (v0 == 0) goto label_0x59b16c;                           // 0x0059b144: beqz $v0, 0x59b16c
    /* nop */                                                   // 0x0059b148: nop 
    goto label_0x59b170;                                        // 0x0059b14c: b 0x59b170
    v0 = 0;                                                     // 0x0059b150: move $v0, $zero
label_0x59b154:
    func_001afb80();  // 1afb80                                 // 0x0059b154: jal 0x1afb80
    /* nop */                                                   // 0x0059b158: nop 
    if (v0 != 0) goto label_0x59b16c;                           // 0x0059b15c: bnez $v0, 0x59b16c
    /* nop */                                                   // 0x0059b160: nop 
    goto label_0x59b170;                                        // 0x0059b164: b 0x59b170
    v0 = 0;                                                     // 0x0059b168: move $v0, $zero
label_0x59b16c:
    v0 = 1;                                                     // 0x0059b16c: addiu $v0, $zero, 1
label_0x59b170:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059b170: ld $ra, 0x10($sp)
label_0x59b174:
    s0 = *(vec128_t*)(sp);                                      // 0x0059b174: lq $s0, 0($sp)
    return;                                                     // 0x0059b178: jr $ra
    sp = sp + 0x20;                                             // 0x0059b17c: addiu $sp, $sp, 0x20
}