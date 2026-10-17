void func_0057b240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057b240: addiu $sp, $sp, -0x30
    v0 = 1 << 16;                                               // 0x0057b244: lui $v0, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057b248: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057b24c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057b250: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x0057b254: move $s0, $a2
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x0057b258: sltu $v0, $s0, $v0
    if (v0 != 0) goto label_0x57b26c;                           // 0x0057b25c: bnez $v0, 0x57b26c
    s1 = a0;                                                    // 0x0057b260: move $s1, $a0
    goto label_0x57b338;                                        // 0x0057b264: b 0x57b338
    v0 = 0;                                                     // 0x0057b268: move $v0, $zero
label_0x57b26c:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x0057b26c: lbu $v1, 2($a1)
    v0 = 1;                                                     // 0x0057b270: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x57b2a0;                          // 0x0057b274: beq $v1, $v0, 0x57b2a0
    /* nop */                                                   // 0x0057b278: nop 
    if (v1 == 0) goto label_0x57b28c;                           // 0x0057b27c: beqz $v1, 0x57b28c
    /* nop */                                                   // 0x0057b280: nop 
    goto label_0x57b2b4;                                        // 0x0057b284: b 0x57b2b4
    a0 = s1 + 0x38;                                             // 0x0057b288: addiu $a0, $s1, 0x38
label_0x57b28c:
    func_0057e050();  // 57e050                                 // 0x0057b28c: jal 0x57e050
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057b290: lb $a1, 3($a1)
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057b294: dsll32 $v1, $v0, 0x10
    goto label_0x57b2d4;                                        // 0x0057b298: b 0x57b2d4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057b29c: dsra32 $v1, $v1, 0x10
label_0x57b2a0:
    func_0057e3b0();  // 57e3b0                                 // 0x0057b2a0: jal 0x57e3b0
    a1 = *(int8_t*)((a1) + 3);                                  // 0x0057b2a4: lb $a1, 3($a1)
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057b2a8: dsll32 $v1, $v0, 0x10
    goto label_0x57b2d4;                                        // 0x0057b2ac: b 0x57b2d4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057b2b0: dsra32 $v1, $v1, 0x10
label_0x57b2b4:
    func_00349ed0();  // 349ed0                                 // 0x0057b2b4: jal 0x349ed0
    a1 = a1 + 0x38;                                             // 0x0057b2b8: addiu $a1, $a1, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057b2bc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0057b2c0: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057b2c4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0057b2c8: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0057b2cc: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057b2d0: dsra32 $v1, $v1, 0x10
label_0x57b2d4:
    v0 = (unsigned)s0 >> 1;                                     // 0x0057b2d4: srl $v0, $s0, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057b2d8: dsll32 $v1, $v1, 0x10
    v0 = v0 & 0x7fff;                                           // 0x0057b2dc: andi $v0, $v0, 0x7fff
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057b2e0: dsra32 $v1, $v1, 0x10
    a0 = (int64_t)v0 << 0x30;                                   // 0x0057b2e4: dsll32 $a0, $v0, 0x10
    if (v1 <= 0) goto label_0x57b30c;                           // 0x0057b2e8: blez $v1, 0x57b30c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057b2ec: dsra32 $a0, $a0, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x0057b2f0: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057b2f4: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x0057b2f8: slt $at, $v0, $v1
    if (at == 0) goto label_0x57b30c;                           // 0x0057b2fc: beqz $at, 0x57b30c
    v0 = 1;                                                     // 0x0057b300: addiu $v0, $zero, 1
    goto label_0x57b33c;                                        // 0x0057b304: b 0x57b33c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057b308: ld $ra, 0x20($sp)
label_0x57b30c:
    if (v1 >= 0) goto label_0x57b338;                           // 0x0057b30c: bgez $v1, 0x57b338
    v0 = 0;                                                     // 0x0057b310: move $v0, $zero
    v0 = (int64_t)a0 << 0x30;                                   // 0x0057b314: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057b318: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x0057b31c: negu $v0, $v0
    at = (v1 < v0) ? 1 : 0;                                     // 0x0057b320: slt $at, $v1, $v0
    if (at == 0) goto label_0x57b334;                           // 0x0057b324: beqz $at, 0x57b334
    v0 = 0xff;                                                  // 0x0057b328: addiu $v0, $zero, 0xff
    goto label_0x57b338;                                        // 0x0057b32c: b 0x57b338
    /* nop */                                                   // 0x0057b330: nop 
label_0x57b334:
    v0 = 0;                                                     // 0x0057b334: move $v0, $zero
label_0x57b338:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057b338: ld $ra, 0x20($sp)
label_0x57b33c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b33c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057b340: lq $s0, 0($sp)
    return;                                                     // 0x0057b344: jr $ra
    sp = sp + 0x30;                                             // 0x0057b348: addiu $sp, $sp, 0x30
}