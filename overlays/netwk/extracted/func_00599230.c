void func_00599230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x80) ? 1 : 0;               // 0x00599230: sltiu $v0, $a0, 0x80
    if (v0 != 0) goto label_0x599244;                           // 0x00599234: bnez $v0, 0x599244
    v1 = (int64_t)a0 << 0x20;                                   // 0x00599238: dsll32 $v1, $a0, 0
    goto label_0x599288;                                        // 0x0059923c: b 0x599288
    v0 = -1;                                                    // 0x00599240: addiu $v0, $zero, -1
label_0x599244:
    v0 = 0x68 << 16;                                            // 0x00599244: lui $v0, 0x68
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00599248: dsra32 $v1, $v1, 0
    v0 = 0x0067ac60;  // v0 + -0x53a0                           // 0x0059924c: addiu $v0, $v0, -0x53a0
    v1 = v1 << 3;                                               // 0x00599250: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x00599254: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x00599258: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x59926c;                           // 0x0059925c: bnez $v0, 0x59926c
    v0 = -1;                                                    // 0x00599260: addiu $v0, $zero, -1
    goto label_0x599288;                                        // 0x00599264: b 0x599288
    /* nop */                                                   // 0x00599268: nop 
label_0x59926c:
    v0 = *(int16_t*)((v1) + 4);                                 // 0x0059926c: lh $v0, 4($v1)
    *(uint32_t*)(a1) = v0;                                      // 0x00599270: sw $v0, 0($a1)
    v0 = *(int16_t*)((v1) + 6);                                 // 0x00599274: lh $v0, 6($v1)
    *(uint32_t*)(a2) = v0;                                      // 0x00599278: sw $v0, 0($a2)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x0059927c: lbu $v0, 1($v1)
    *(uint32_t*)(a3) = v0;                                      // 0x00599280: sw $v0, 0($a3)
    v0 = *(uint16_t*)((v1) + 2);                                // 0x00599284: lhu $v0, 2($v1)
label_0x599288:
    return;                                                     // 0x00599288: jr $ra
}