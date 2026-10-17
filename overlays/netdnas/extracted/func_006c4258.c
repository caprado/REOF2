void func_006c4258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4258: addiu $v0, $zero, -1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c425c: dsll32 $v0, $v0, 0
    v0 = a0 & v0;                                               // 0x006c4260: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c42b4;                           // 0x006c4264: beqz $v0, 0x6c42b4
    /* nop */                                                   // 0x006c4268: nop 
    v0 = 0 | 0xffff;                                            // 0x006c426c: ori $v0, $zero, 0xffff
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c4270: dsll32 $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c4274: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c4298;                           // 0x006c4278: beqz $v0, 0x6c4298
    v1 = 0x38;                                                  // 0x006c427c: addiu $v1, $zero, 0x38
    v0 = 0 | 0xff00;                                            // 0x006c4280: ori $v0, $zero, 0xff00
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c4284: dsll32 $v0, $v0, 0x10
    a1 = 0x30;                                                  // 0x006c4288: addiu $a1, $zero, 0x30
    v0 = a0 & v0;                                               // 0x006c428c: and $v0, $a0, $v0
    goto label_0x6c42ec;                                        // 0x006c4290: b 0x6c42ec
    if (v0 != 0) a1 = v1;                                       // 0x006c4294: movn $a1, $v1, $v0
label_0x6c4298:
    v0 = 0 | 0xff00;                                            // 0x006c4298: ori $v0, $zero, 0xff00
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c429c: dsll32 $v0, $v0, 0
    a1 = 0x20;                                                  // 0x006c42a0: addiu $a1, $zero, 0x20
    v0 = a0 & v0;                                               // 0x006c42a4: and $v0, $a0, $v0
    v1 = 0x28;                                                  // 0x006c42a8: addiu $v1, $zero, 0x28
    goto label_0x6c42ec;                                        // 0x006c42ac: b 0x6c42ec
    if (v0 != 0) a1 = v1;                                       // 0x006c42b0: movn $a1, $v1, $v0
label_0x6c42b4:
    v0 = 0 | 0xffff;                                            // 0x006c42b4: ori $v0, $zero, 0xffff
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006c42b8: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c42bc: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c42e0;                           // 0x006c42c0: beqz $v0, 0x6c42e0
    a1 = 0x10;                                                  // 0x006c42c4: addiu $a1, $zero, 0x10
    v0 = 0 | 0xff00;                                            // 0x006c42c8: ori $v0, $zero, 0xff00
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006c42cc: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c42d0: and $v0, $a0, $v0
    v1 = 0x18;                                                  // 0x006c42d4: addiu $v1, $zero, 0x18
    goto label_0x6c42ec;                                        // 0x006c42d8: b 0x6c42ec
    if (v0 != 0) a1 = v1;                                       // 0x006c42dc: movn $a1, $v1, $v0
label_0x6c42e0:
    v0 = a0 & 0xff00;                                           // 0x006c42e0: andi $v0, $a0, 0xff00
    a1 = 8;                                                     // 0x006c42e4: addiu $a1, $zero, 8
    if (v0 == 0) a1 = 0;                                        // 0x006c42e8: movz $a1, $zero, $v0
label_0x6c42ec:
    a0 = (unsigned)a0 >> a1;                                    // 0x006c42ec: dsrlv $a0, $a0, $a1
    v0 = a0 & 0xf0;                                             // 0x006c42f0: andi $v0, $a0, 0xf0
    if (v0 == 0) goto label_0x6c431c;                           // 0x006c42f4: beqz $v0, 0x6c431c
    v0 = 0x75 << 16;                                            // 0x006c42f8: lui $v0, 0x75
    v1 = a0 << 0x1c;  // 64-bit                                 // 0x006c42fc: dsll $v1, $a0, 0x1c
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c4300: dsra32 $v1, $v1, 0
    v0 = 0x0074b808;  // v0 + -0x47f8                           // 0x006c4304: addiu $v0, $v0, -0x47f8
    v1 = v1 + v0;                                               // 0x006c4308: addu $v1, $v1, $v0
    v0 = *(int8_t*)(v1);                                        // 0x006c430c: lb $v0, 0($v1)
    v0 = v0 + a1;                                               // 0x006c4310: addu $v0, $v0, $a1
    return;                                                     // 0x006c4314: jr $ra
    v0 = v0 + 4;                                                // 0x006c4318: addiu $v0, $v0, 4
label_0x6c431c:
    v1 = (int64_t)a0 << 0x20;                                   // 0x006c431c: dsll32 $v1, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c4320: dsra32 $v1, $v1, 0
    v0 = 0x0074b808;  // v0 + -0x47f8                           // 0x006c4324: addiu $v0, $v0, -0x47f8
    v1 = v1 + v0;                                               // 0x006c4328: addu $v1, $v1, $v0
    v0 = *(int8_t*)(v1);                                        // 0x006c432c: lb $v0, 0($v1)
    return;                                                     // 0x006c4330: jr $ra
    v0 = v0 + a1;                                               // 0x006c4334: addu $v0, $v0, $a1
}