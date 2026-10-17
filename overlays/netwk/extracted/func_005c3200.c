void func_005c3200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c3200: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3204: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3208: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c320c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005c3210: move $s1, $zero
label_0x5c3214:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3214: lw $v1, -0x5c20($gp)
    s0 = (int64_t)s1 << 0x38;                                   // 0x005c3218: dsll32 $s0, $s1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c321c: dsra32 $s0, $s0, 0x18
    v0 = 1;                                                     // 0x005c3220: addiu $v0, $zero, 1
    v0 = v0 << s0;                                              // 0x005c3224: sllv $v0, $v0, $s0
    v1 = *(uint8_t*)((v1) + 0x25);                              // 0x005c3228: lbu $v1, 0x25($v1)
    v0 = v1 & v0;                                               // 0x005c322c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5c324c;                           // 0x005c3230: beqz $v0, 0x5c324c
    v0 = 0x8040 << 16;                                          // 0x005c3234: lui $v0, 0x8040
    v0 = 0x8080 << 16;                                          // 0x005c3238: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c323c: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c3240: ori $a0, $v0, 0x8080
    goto label_0x5c3258;                                        // 0x005c3244: b 0x5c3258
    v0 = s0 << 3;                                               // 0x005c3248: sll $v0, $s0, 3
label_0x5c324c:
    func_005c4430();  // 5c4430                                 // 0x005c324c: jal 0x5c4430
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x005c3250: ori $a0, $v0, 0x4040
    v0 = s0 << 3;                                               // 0x005c3254: sll $v0, $s0, 3
label_0x5c3258:
    v1 = s0 << 2;                                               // 0x005c3258: sll $v1, $s0, 2
    a0 = v0 - s0;                                               // 0x005c325c: subu $a0, $v0, $s0
    v0 = 0x5f << 16;                                            // 0x005c3260: lui $v0, 0x5f
    v0 = 0x005ea928;  // v0 + -0x56d8                           // 0x005c3264: addiu $v0, $v0, -0x56d8
    v0 = v0 + v1;                                               // 0x005c3268: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 4);                                 // 0x005c326c: lw $a2, 4($v0)
    v1 = a0 << 3;                                               // 0x005c3270: sll $v1, $a0, 3
    v1 = v1 + 0xc4;                                             // 0x005c3274: addiu $v1, $v1, 0xc4
    a0 = 0xcf;                                                  // 0x005c3278: addiu $a0, $zero, 0xcf
    a1 = (int64_t)v1 << 0x30;                                   // 0x005c327c: dsll32 $a1, $v1, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c3280: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c3284: dsra32 $a1, $a1, 0x10
    v0 = s1 + 1;                                                // 0x005c3288: addiu $v0, $s1, 1
    s1 = (int64_t)v0 << 0x38;                                   // 0x005c328c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005c3290: dsra32 $s1, $s1, 0x18
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x005c3294: slti $v0, $s1, 2
    if (v0 != 0) goto label_0x5c3214;                           // 0x005c3298: bnez $v0, 0x5c3214
    v0 = 0x8080 << 16;                                          // 0x005c329c: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c32a0: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c32a4: ori $a0, $v0, 0x8080
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c32a8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c32ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c32b0: lq $s0, 0($sp)
    return;                                                     // 0x005c32b4: jr $ra
    sp = sp + 0x30;                                             // 0x005c32b8: addiu $sp, $sp, 0x30
}