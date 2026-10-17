void func_006d1240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006d1240: lhu $v1, 0x1f2($a0)
    v0 = 0x139;                                                 // 0x006d1244: addiu $v0, $zero, 0x139
    if (v1 == v0) goto label_0x6d131c;                          // 0x006d1248: beq $v1, $v0, 0x6d131c
    v0 = 0x12d;                                                 // 0x006d124c: addiu $v0, $zero, 0x12d
    if (v1 == v0) goto label_0x6d12e4;                          // 0x006d1250: beq $v1, $v0, 0x6d12e4
    /* nop */                                                   // 0x006d1254: nop 
    v0 = 0xcb;                                                  // 0x006d1258: addiu $v0, $zero, 0xcb
    if (v1 == v0) goto label_0x6d12ac;                          // 0x006d125c: beq $v1, $v0, 0x6d12ac
    v0 = 0x12c;                                                 // 0x006d1260: addiu $v0, $zero, 0x12c
    if (v1 == v0) goto label_0x6d1274;                          // 0x006d1264: beq $v1, $v0, 0x6d1274
    /* nop */                                                   // 0x006d1268: nop 
    goto label_0x6d1358;                                        // 0x006d126c: b 0x6d1358
    v0 = 0;                                                     // 0x006d1270: move $v0, $zero
label_0x6d1274:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d1274: lwc1 $f1, 0x1e4($a0)
    v0 = 0x41f0 << 16;                                          // 0x006d1278: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d127c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1280: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d1284: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d1354;                          // 0x006d1288: bc1t 0x6d1354
    v0 = 0x4230 << 16;                                          // 0x006d128c: lui $v0, 0x4230
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1290: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1294: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d1298: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1354;                         // 0x006d129c: bc1f 0x6d1354
    /* nop */                                                   // 0x006d12a0: nop 
    goto label_0x6d1358;                                        // 0x006d12a4: b 0x6d1358
    v0 = 1;                                                     // 0x006d12a8: addiu $v0, $zero, 1
label_0x6d12ac:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d12ac: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4180 << 16;                                          // 0x006d12b0: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d12b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d12b8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d12bc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d1354;                          // 0x006d12c0: bc1t 0x6d1354
    v0 = 0x4200 << 16;                                          // 0x006d12c4: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d12c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d12cc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d12d0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1354;                         // 0x006d12d4: bc1f 0x6d1354
    /* nop */                                                   // 0x006d12d8: nop 
    goto label_0x6d1358;                                        // 0x006d12dc: b 0x6d1358
    v0 = 1;                                                     // 0x006d12e0: addiu $v0, $zero, 1
label_0x6d12e4:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d12e4: lwc1 $f1, 0x1e4($a0)
    v0 = 0x431e << 16;                                          // 0x006d12e8: lui $v0, 0x431e
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d12ec: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d12f0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d12f4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d1354;                          // 0x006d12f8: bc1t 0x6d1354
    v0 = 0x4328 << 16;                                          // 0x006d12fc: lui $v0, 0x4328
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1300: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1304: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d1308: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1354;                         // 0x006d130c: bc1f 0x6d1354
    /* nop */                                                   // 0x006d1310: nop 
    goto label_0x6d1358;                                        // 0x006d1314: b 0x6d1358
    v0 = 1;                                                     // 0x006d1318: addiu $v0, $zero, 1
label_0x6d131c:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006d131c: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4180 << 16;                                          // 0x006d1320: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1324: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d1328: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d132c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d1354;                          // 0x006d1330: bc1t 0x6d1354
    v0 = 0x4210 << 16;                                          // 0x006d1334: lui $v0, 0x4210
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d1338: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d133c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d1340: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d1354;                         // 0x006d1344: bc1f 0x6d1354
    /* nop */                                                   // 0x006d1348: nop 
    goto label_0x6d1358;                                        // 0x006d134c: b 0x6d1358
    v0 = 1;                                                     // 0x006d1350: addiu $v0, $zero, 1
label_0x6d1354:
    v0 = 0;                                                     // 0x006d1354: move $v0, $zero
label_0x6d1358:
    return;                                                     // 0x006d1358: jr $ra
}