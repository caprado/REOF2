void func_007100a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = *(int32_t*)((a0) + 4);                                 // 0x007100a8: lw $t4, 4($a0)
    t1 = 0;                                                     // 0x007100ac: move $t1, $zero
    t2 = *(int32_t*)((a1) + 4);                                 // 0x007100b0: lw $t2, 4($a1)
    v0 = 0x109;                                                 // 0x007100b4: addiu $v0, $zero, 0x109
    t3 = *(int32_t*)((a1) + 8);                                 // 0x007100b8: lw $t3, 8($a1)
    v1 = (t2 < t4) ? 1 : 0;                                     // 0x007100bc: slt $v1, $t2, $t4
    if (v1 != 0) goto label_0x7101e0;                           // 0x007100c0: bnez $v1, 0x7101e0
    t5 = *(int32_t*)((a0) + 8);                                 // 0x007100c4: lw $t5, 8($a0)
    if (t4 <= 0) goto label_0x710184;                           // 0x007100c8: blez $t4, 0x710184
    a2 = 0;                                                     // 0x007100cc: move $a2, $zero
    v1 = a2 << 3;                                               // 0x007100d0: sll $v1, $a2, 3
    /* nop */                                                   // 0x007100d4: nop 
label_0x7100d8:
    a0 = v1 + t5;                                               // 0x007100d8: addu $a0, $v1, $t5
    v1 = v1 + t3;                                               // 0x007100dc: addu $v1, $v1, $t3
    v0 = *(int64_t*)(a0);                                       // 0x007100e0: ld $v0, 0($a0)
    a0 = *(int64_t*)(v1);                                       // 0x007100e4: ld $a0, 0($v1)
    v0 = a0 - v0;  // 64-bit                                    // 0x007100e8: dsubu $v0, $a0, $v0
    a0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x007100ec: sltu $a0, $a0, $v0
    t1 = (int64_t)a0 << 0x20;                                   // 0x007100f0: dsll32 $t1, $a0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x007100f4: dsra32 $t1, $t1, 0
    if (t1 == 0) goto label_0x710170;                           // 0x007100f8: beqz $t1, 0x710170
    *(uint64_t*)(v1) = v0;                                      // 0x007100fc: sd $v0, 0($v1)
    t0 = a2 + 1;                                                // 0x00710100: addiu $t0, $a2, 1
    v0 = (t0 < t2) ? 1 : 0;                                     // 0x00710104: slt $v0, $t0, $t2
    if (v0 == 0) goto label_0x710174;                           // 0x00710108: beqz $v0, 0x710174
    a3 = t0;                                                    // 0x0071010c: move $a3, $t0
    v0 = t0 << 3;                                               // 0x00710110: sll $v0, $t0, 3
    a2 = v0 + t3;                                               // 0x00710114: addu $a2, $v0, $t3
    a0 = *(int64_t*)(a2);                                       // 0x00710118: ld $a0, 0($a2)
    v0 = a0 + -1;                                               // 0x0071011c: daddiu $v0, $a0, -1
    v1 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00710120: sltu $v1, $a0, $v0
    t1 = (int64_t)v1 << 0x20;                                   // 0x00710124: dsll32 $t1, $v1, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x00710128: dsra32 $t1, $t1, 0
    if (t1 == 0) goto label_0x710174;                           // 0x0071012c: beqz $t1, 0x710174
    *(uint64_t*)(a2) = v0;                                      // 0x00710130: sd $v0, 0($a2)
    /* nop */                                                   // 0x00710134: nop 
label_0x710138:
    a3 = a3 + 1;                                                // 0x00710138: addiu $a3, $a3, 1
    v0 = (a3 < t2) ? 1 : 0;                                     // 0x0071013c: slt $v0, $a3, $t2
    if (v0 == 0) goto label_0x710174;                           // 0x00710140: beqz $v0, 0x710174
    a2 = a2 + 8;                                                // 0x00710144: addiu $a2, $a2, 8
    a0 = *(int64_t*)(a2);                                       // 0x00710148: ld $a0, 0($a2)
    v0 = a0 + -1;                                               // 0x0071014c: daddiu $v0, $a0, -1
    v1 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00710150: sltu $v1, $a0, $v0
    t1 = (int64_t)v1 << 0x20;                                   // 0x00710154: dsll32 $t1, $v1, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x00710158: dsra32 $t1, $t1, 0
    if (t1 != 0) goto label_0x710138;                           // 0x0071015c: bnez $t1, 0x710138
    *(uint64_t*)(a2) = v0;                                      // 0x00710160: sd $v0, 0($a2)
    goto label_0x710178;                                        // 0x00710164: b 0x710178
    a2 = t0;                                                    // 0x00710168: move $a2, $t0
    /* nop */                                                   // 0x0071016c: nop 
label_0x710170:
    t0 = a2 + 1;                                                // 0x00710170: addiu $t0, $a2, 1
label_0x710174:
    a2 = t0;                                                    // 0x00710174: move $a2, $t0
label_0x710178:
    v0 = (a2 < t4) ? 1 : 0;                                     // 0x00710178: slt $v0, $a2, $t4
    if (v0 != 0) goto label_0x7100d8;                           // 0x0071017c: bnez $v0, 0x7100d8
    v1 = a2 << 3;                                               // 0x00710180: sll $v1, $a2, 3
label_0x710184:
    if (t1 != 0) goto label_0x7101e0;                           // 0x00710184: bnez $t1, 0x7101e0
    v0 = 0x109;                                                 // 0x00710188: addiu $v0, $zero, 0x109
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0071018c: lw $a2, 4($a1)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x00710190: lw $a3, 8($a1)
    v0 = a2 << 3;                                               // 0x00710194: sll $v0, $a2, 3
    v0 = a3 + v0;                                               // 0x00710198: addu $v0, $a3, $v0
    v1 = *(int64_t*)((v0) + -8);                                // 0x0071019c: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x7101e0;                           // 0x007101a0: bnez $v1, 0x7101e0
    v0 = 0;                                                     // 0x007101a4: move $v0, $zero
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x007101a8: slti $v0, $a2, 2
    if (v0 != 0) { v0 = 0; goto label_0x7101e0; }               // 0x007101ac: bnezl $v0, 0x7101e0
    /* (delay slot executed only when the branch above is taken) */  // 0x007101b0: move $v0, $zero
    v0 = a2 + -1;                                               // 0x007101b4: addiu $v0, $a2, -1
label_0x7101b8:
    *(uint32_t*)((a1) + 4) = v0;                                // 0x007101b8: sw $v0, 4($a1)
    v1 = v0 << 3;                                               // 0x007101bc: sll $v1, $v0, 3
    v1 = a3 + v1;                                               // 0x007101c0: addu $v1, $a3, $v1
    a2 = v0;                                                    // 0x007101c4: move $a2, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x007101c8: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x7101dc;                           // 0x007101cc: bnez $a0, 0x7101dc
    v0 = (a2 < 2) ? 1 : 0;                                      // 0x007101d0: slti $v0, $a2, 2
    if (v0 == 0) { v0 = a2 + -1; goto label_0x7101b8; }         // 0x007101d4: beqzl $v0, 0x7101b8
    /* (delay slot executed only when the branch above is taken) */  // 0x007101d8: addiu $v0, $a2, -1
label_0x7101dc:
    v0 = 0;                                                     // 0x007101dc: move $v0, $zero
label_0x7101e0:
    return;                                                     // 0x007101e0: jr $ra
}