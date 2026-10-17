void func_0057c230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (int64_t)a0 << 0x38;                                   // 0x0057c230: dsll32 $a2, $a0, 0x18
    v1 = 0x49 << 16;                                            // 0x0057c234: lui $v1, 0x49
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057c238: dsra32 $a2, $a2, 0x18
    a3 = 0;                                                     // 0x0057c23c: move $a3, $zero
    goto label_0x57c288;                                        // 0x0057c240: b 0x57c288
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0057c244: addiu $v1, $v1, -0x190
label_0x57c248:
    v0 = v1 + v0;                                               // 0x0057c248: addu $v0, $v1, $v0
    v0 = *(uint16_t*)((v0) + 0xda0);                            // 0x0057c24c: lhu $v0, 0xda0($v0)
    if (a2 != v0) goto label_0x57c280;                          // 0x0057c250: bne $a2, $v0, 0x57c280
    v0 = a3 + 1;                                                // 0x0057c254: addiu $v0, $a3, 1
    v0 = (int64_t)a1 << 0x30;                                   // 0x0057c258: dsll32 $v0, $a1, 0x10
    v1 = 0x49 << 16;                                            // 0x0057c25c: lui $v1, 0x49
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057c260: dsra32 $v0, $v0, 0x10
    a0 = a0 << 8;                                               // 0x0057c264: sll $a0, $a0, 8
    v1 = 0x00490910;  // v1 + 0x910                             // 0x0057c268: addiu $v1, $v1, 0x910
    v0 = v0 << 1;                                               // 0x0057c26c: sll $v0, $v0, 1
    v1 = v1 + a0;                                               // 0x0057c270: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057c274: addu $v0, $v0, $v1
    goto label_0x57c2a0;                                        // 0x0057c278: b 0x57c2a0
    v0 = *(uint16_t*)(v0);                                      // 0x0057c27c: lhu $v0, 0($v0)
label_0x57c280:
    a3 = (int64_t)v0 << 0x38;                                   // 0x0057c280: dsll32 $a3, $v0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0057c284: dsra32 $a3, $a3, 0x18
label_0x57c288:
    a0 = (int64_t)a3 << 0x38;                                   // 0x0057c288: dsll32 $a0, $a3, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057c28c: dsra32 $a0, $a0, 0x18
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x0057c290: slti $v0, $a0, 3
    if (v0 != 0) goto label_0x57c248;                           // 0x0057c294: bnez $v0, 0x57c248
    v0 = a0 << 1;                                               // 0x0057c298: sll $v0, $a0, 1
    v0 = 0 | 0xffff;                                            // 0x0057c29c: ori $v0, $zero, 0xffff
label_0x57c2a0:
    return;                                                     // 0x0057c2a0: jr $ra
}