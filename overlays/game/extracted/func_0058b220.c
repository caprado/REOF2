void func_0058b220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058b220: addiu $sp, $sp, -0x40
    v0 = 0x48 << 16;                                            // 0x0058b224: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058b228: sd $ra, 0x30($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0058b22c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058b230: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058b234: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058b238: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058b23c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058b240: move $s1, $a1
    v1 = *(uint16_t*)((a0) + 0x28);                             // 0x0058b244: lhu $v1, 0x28($a0)
    s0 = a2;                                                    // 0x0058b248: move $s0, $a2
    a0 = v1 + -1;                                               // 0x0058b24c: addiu $a0, $v1, -1
    v1 = a0 << 4;                                               // 0x0058b250: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0058b254: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058b258: sll $v1, $v1, 8
    func_001afb80();  // 1afb80                                 // 0x0058b25c: jal 0x1afb80
    a0 = v0 + v1;                                               // 0x0058b260: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x58b344;                           // 0x0058b264: beqz $v0, 0x58b344
    /* nop */                                                   // 0x0058b268: nop 
    a0 = *(uint16_t*)((s2) + 0x28);                             // 0x0058b26c: lhu $a0, 0x28($s2)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0058b270: lbu $v1, 3($s0)
    a0 = a0 + -1;                                               // 0x0058b274: addiu $a0, $a0, -1
    if (a0 == v1) goto label_0x58b2b0;                          // 0x0058b278: beq $a0, $v1, 0x58b2b0
    v1 = s1 & 8;                                                // 0x0058b27c: andi $v1, $s1, 8
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0058b280: lbu $v1, 0xbb0($s0)
    a0 = 0x1f;                                                  // 0x0058b284: addiu $a0, $zero, 0x1f
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0058b288: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x0058b28c: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x0058b290: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x0058b294: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0058b298: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x0058b29c: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x0058b2a0: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x0058b2a4: andi $a1, $v0, 0xffff
    goto label_0x58b348;                                        // 0x0058b2a8: b 0x58b348
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058b2ac: ld $ra, 0x30($sp)
label_0x58b2b0:
    if (v1 == 0) goto label_0x58b2d0;                           // 0x0058b2b0: beqz $v1, 0x58b2d0
    /* nop */                                                   // 0x0058b2b4: nop 
    a1 = *(uint16_t*)((s2) + 6);                                // 0x0058b2b8: lhu $a1, 6($s2)
    a0 = 4;                                                     // 0x0058b2bc: addiu $a0, $zero, 4
    func_0034ecb0();  // 34ecb0                                 // 0x0058b2c0: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b2c4: move $a2, $zero
    goto label_0x58b344;                                        // 0x0058b2c8: b 0x58b344
    /* nop */                                                   // 0x0058b2cc: nop 
label_0x58b2d0:
    v1 = s1 & 4;                                                // 0x0058b2d0: andi $v1, $s1, 4
    if (v1 == 0) goto label_0x58b2f4;                           // 0x0058b2d4: beqz $v1, 0x58b2f4
    v1 = s1 & 2;                                                // 0x0058b2d8: andi $v1, $s1, 2
    a1 = *(uint16_t*)((s2) + 6);                                // 0x0058b2dc: lhu $a1, 6($s2)
    a0 = 3;                                                     // 0x0058b2e0: addiu $a0, $zero, 3
    func_0034ecb0();  // 34ecb0                                 // 0x0058b2e4: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b2e8: move $a2, $zero
    goto label_0x58b344;                                        // 0x0058b2ec: b 0x58b344
    /* nop */                                                   // 0x0058b2f0: nop 
label_0x58b2f4:
    if (v1 == 0) goto label_0x58b328;                           // 0x0058b2f4: beqz $v1, 0x58b328
    /* nop */                                                   // 0x0058b2f8: nop 
    a1 = *(uint16_t*)((s2) + 6);                                // 0x0058b2fc: lhu $a1, 6($s2)
    v1 = 0x13c;                                                 // 0x0058b300: addiu $v1, $zero, 0x13c
    if (a1 == v1) goto label_0x58b318;                          // 0x0058b304: beq $a1, $v1, 0x58b318
    a0 = 2;                                                     // 0x0058b308: addiu $a0, $zero, 2
    v1 = 0x13d;                                                 // 0x0058b30c: addiu $v1, $zero, 0x13d
    if (a1 != v1) goto label_0x58b32c;                          // 0x0058b310: bne $a1, $v1, 0x58b32c
    v1 = s1 & 3;                                                // 0x0058b314: andi $v1, $s1, 3
label_0x58b318:
    func_0034ecb0();  // 34ecb0                                 // 0x0058b318: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b31c: move $a2, $zero
    goto label_0x58b344;                                        // 0x0058b320: b 0x58b344
    /* nop */                                                   // 0x0058b324: nop 
label_0x58b328:
    v1 = s1 & 3;                                                // 0x0058b328: andi $v1, $s1, 3
label_0x58b32c:
    if (v1 == 0) goto label_0x58b344;                           // 0x0058b32c: beqz $v1, 0x58b344
    /* nop */                                                   // 0x0058b330: nop 
    a1 = *(uint16_t*)((s2) + 6);                                // 0x0058b334: lhu $a1, 6($s2)
    a0 = 1;                                                     // 0x0058b338: addiu $a0, $zero, 1
    func_0034ecb0();  // 34ecb0                                 // 0x0058b33c: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b340: move $a2, $zero
label_0x58b344:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058b344: ld $ra, 0x30($sp)
label_0x58b348:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058b348: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058b34c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b350: lq $s0, 0($sp)
    return;                                                     // 0x0058b354: jr $ra
    sp = sp + 0x40;                                             // 0x0058b358: addiu $sp, $sp, 0x40
}