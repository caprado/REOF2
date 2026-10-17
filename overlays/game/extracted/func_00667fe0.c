void func_00667fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00667fe0: lhu $v1, 0x1f2($a0)
    v0 = 0x73;                                                  // 0x00667fe4: addiu $v0, $zero, 0x73
    if (v1 == v0) goto label_0x6680d0;                          // 0x00667fe8: beq $v1, $v0, 0x6680d0
    v0 = 0x6e;                                                  // 0x00667fec: addiu $v0, $zero, 0x6e
    if (v1 == v0) goto label_0x668000;                          // 0x00667ff0: beq $v1, $v0, 0x668000
    /* nop */                                                   // 0x00667ff4: nop 
    goto label_0x668144;                                        // 0x00667ff8: b 0x668144
    v0 = 0xa;                                                   // 0x00667ffc: addiu $v0, $zero, 0xa
label_0x668000:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00668000: lwc1 $f1, 0x1e4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00668004: mtc1 $zero, $f0
    /* nop */                                                   // 0x00668008: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0066800c: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x668020;                         // 0x00668010: bc1f 0x668020
    v0 = 0x42e0 << 16;                                          // 0x00668014: lui $v0, 0x42e0
    goto label_0x668144;                                        // 0x00668018: b 0x668144
    v0 = 0xa;                                                   // 0x0066801c: addiu $v0, $zero, 0xa
label_0x668020:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668020: mtc1 $v0, $f0
    /* nop */                                                   // 0x00668024: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00668028: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x668054;                          // 0x0066802c: bc1t 0x668054
    /* nop */                                                   // 0x00668030: nop 
    v0 = 0x4302 << 16;                                          // 0x00668034: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668038: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066803c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00668040: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x668058;                         // 0x00668044: bc1f 0x668058
    v0 = 0x433e << 16;                                          // 0x00668048: lui $v0, 0x433e
    goto label_0x668144;                                        // 0x0066804c: b 0x668144
    v0 = 0xa;                                                   // 0x00668050: addiu $v0, $zero, 0xa
label_0x668054:
    v0 = 0x433e << 16;                                          // 0x00668054: lui $v0, 0x433e
label_0x668058:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668058: mtc1 $v0, $f0
    /* nop */                                                   // 0x0066805c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00668060: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x668090;                          // 0x00668064: bc1t 0x668090
    v0 = 0x43b8 << 16;                                          // 0x00668068: lui $v0, 0x43b8
    v0 = 0x4354 << 16;                                          // 0x0066806c: lui $v0, 0x4354
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668070: mtc1 $v0, $f0
    /* nop */                                                   // 0x00668074: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00668078: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x66808c;                         // 0x0066807c: bc1f 0x66808c
    v0 = 0xa;                                                   // 0x00668080: addiu $v0, $zero, 0xa
    goto label_0x668144;                                        // 0x00668084: b 0x668144
    /* nop */                                                   // 0x00668088: nop 
label_0x66808c:
    v0 = 0x43b8 << 16;                                          // 0x0066808c: lui $v0, 0x43b8
label_0x668090:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668090: mtc1 $v0, $f0
    /* nop */                                                   // 0x00668094: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00668098: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6680c8;                          // 0x0066809c: bc1t 0x6680c8
    v0 = 0;                                                     // 0x006680a0: move $v0, $zero
    v0 = 0x43d5 << 16;                                          // 0x006680a4: lui $v0, 0x43d5
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006680a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006680ac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006680b0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6680c4;                         // 0x006680b4: bc1f 0x6680c4
    v0 = 0xa;                                                   // 0x006680b8: addiu $v0, $zero, 0xa
    goto label_0x668144;                                        // 0x006680bc: b 0x668144
    /* nop */                                                   // 0x006680c0: nop 
label_0x6680c4:
    v0 = 0;                                                     // 0x006680c4: move $v0, $zero
label_0x6680c8:
    goto label_0x668144;                                        // 0x006680c8: b 0x668144
    /* nop */                                                   // 0x006680cc: nop 
label_0x6680d0:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006680d0: lwc1 $f1, 0x1e4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006680d4: mtc1 $zero, $f0
    /* nop */                                                   // 0x006680d8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006680dc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x66810c;                          // 0x006680e0: bc1t 0x66810c
    v0 = 0x430e << 16;                                          // 0x006680e4: lui $v0, 0x430e
    v0 = 0x4160 << 16;                                          // 0x006680e8: lui $v0, 0x4160
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006680ec: mtc1 $v0, $f0
    /* nop */                                                   // 0x006680f0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006680f4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x668108;                         // 0x006680f8: bc1f 0x668108
    v0 = 0xa;                                                   // 0x006680fc: addiu $v0, $zero, 0xa
    goto label_0x668144;                                        // 0x00668100: b 0x668144
    /* nop */                                                   // 0x00668104: nop 
label_0x668108:
    v0 = 0x430e << 16;                                          // 0x00668108: lui $v0, 0x430e
label_0x66810c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0066810c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00668110: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00668114: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x668144;                          // 0x00668118: bc1t 0x668144
    v0 = 0;                                                     // 0x0066811c: move $v0, $zero
    v0 = 0x4344 << 16;                                          // 0x00668120: lui $v0, 0x4344
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00668124: mtc1 $v0, $f0
    /* nop */                                                   // 0x00668128: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0066812c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x668140;                         // 0x00668130: bc1f 0x668140
    v0 = 0xa;                                                   // 0x00668134: addiu $v0, $zero, 0xa
    goto label_0x668144;                                        // 0x00668138: b 0x668144
    /* nop */                                                   // 0x0066813c: nop 
label_0x668140:
    v0 = 0;                                                     // 0x00668140: move $v0, $zero
label_0x668144:
    return;                                                     // 0x00668144: jr $ra
}